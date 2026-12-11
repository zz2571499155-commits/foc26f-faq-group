/*
 Name: faq_editor.c
 Author: AI-assisted draft for Zhirui PENG
 Version: 1.0
 Copyright: 2026 FAQ project contributors
 Description: Import and edit FAQ records using the shared storage interface.
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "faq_editor.h"
#include "faq_store.h"

#define INPUT_SIZE (FAQ_TEXT_MAX + 2)
#define IMPORT_LINE_SIZE (FAQ_TEXT_MAX + 6)
#define RETRY_EDIT_INDEX 2

/* Return 1 for a complete line, 0 for EOF, and -1 for an overlong line. */
static int read_line(FILE *file, char *buffer, size_t size)
{
    size_t length;
    int ch;

    if (fgets(buffer, (int)size, file) == NULL)
        return 0;
    length = strlen(buffer);
    if (length > 0 && buffer[length - 1] != '\n' && !feof(file)) {
        while ((ch = fgetc(file)) != '\n' && ch != EOF) { }
        return -1;
    }
    while (length > 0 && (buffer[length - 1] == '\n' ||
                          buffer[length - 1] == '\r'))
        buffer[--length] = '\0';
    return 1;
}

static void banner(const char *title)
{
    printf("\n====================\n%s\n====================\n", title);
}

/* Read a nonnegative integer using only character and arithmetic operations. */
static int parse_number(const char **position, size_t *value)
{
    const char *p = *position;
    size_t number = 0, digit;

    while (*p == ' ' || *p == '\t' || *p == '\r') ++p;
    if (*p == '+') ++p;
    if (*p < '0' || *p > '9') return 0;
    while (*p >= '0' && *p <= '9') {
        digit = (size_t)(*p - '0');
        if (number > (((size_t)-1) - digit) / 10) return 0;
        number = number * 10 + digit;
        ++p;
    }
    *position = p;
    *value = number;
    return 1;
}

/* A menu choice occupies one complete input line. */
static int read_choice(void)
{
    char line[64];
    const char *position = line;
    size_t number;
    int result = read_line(stdin, line, sizeof line);

    if (result == 0)
        return -2;
    if (result < 0 || !parse_number(&position, &number))
        return -1;
    while (*position == ' ' || *position == '\t' || *position == '\r')
        ++position;
    if (*position != '\0' || number > 1000000)
        return -1;
    return (int)number;
}

static void data_error(void)
{
    printf("Failed to access FAQ data.\n");
}

static const char *field_value(char *line, char field)
{
    if (line[0] != field || line[1] != ':')
        return NULL;
    return line[2] == ' ' ? line + 3 : line + 2;
}

int faq_editor_import(const char *directory)
{
    char filename[INPUT_SIZE];
    char question_line[IMPORT_LINE_SIZE], answer_line[IMPORT_LINE_SIZE];
    char category_line[IMPORT_LINE_SIZE];
    const char *question, *answer, *category;
    FILE *file;
    int result, count = 0;
    FAQStatus status = FAQ_OK;

    banner("Import a FAQ list file");
    printf("Please enter the file name (.txt): ");
    result = read_line(stdin, filename, sizeof filename);
    putchar('\n');
    if (result == 0)
        return FAQ_EDITOR_EXIT;
    if (result < 0) {
        printf("File name is too long.\n");
        return FAQ_EDITOR_RETURN;
    }
    file = fopen(filename, "r");
    if (file == NULL) {
        printf("Failed to open import file: No such file or directory\n");
        return FAQ_EDITOR_RETURN;
    }

    /* Each record has a question, answer and category; blank lines separate records. */
    while ((result = read_line(file, question_line, sizeof question_line)) == 1) {
        if (question_line[0] == '\0')
            continue;
        if (read_line(file, answer_line, sizeof answer_line) != 1 ||
            read_line(file, category_line, sizeof category_line) != 1) {
            status = FAQ_BAD_FORMAT;
            break;
        }
        question = field_value(question_line, 'Q');
        answer = field_value(answer_line, 'A');
        category = field_value(category_line, 'C');
        if (question == NULL || answer == NULL || category == NULL) {
            status = FAQ_BAD_FORMAT;
            break;
        }
        status = faq_append(directory, category, question, answer);
        if (status != FAQ_OK)
            break;
        ++count;
    }
    if (result < 0 || ferror(file))
        status = FAQ_FILE_ERROR;
    if (fclose(file) != 0)
        status = FAQ_FILE_ERROR;
    if (status == FAQ_OK)
        printf("Import finished. %d question(s) imported.\n", count);
    else
        data_error();
    return FAQ_EDITOR_RETURN;
}

static int add_question(const char *directory)
{
    char question[INPUT_SIZE], answer[INPUT_SIZE], category[INPUT_SIZE];
    int result;

    banner("Add a question");
    printf("Please input the question, answer, and category.\n");
    printf("Question: ");
    result = read_line(stdin, question, sizeof question);
    putchar('\n');
    if (result == 0) return FAQ_EDITOR_EXIT;
    if (result < 0) { printf("Input too long!\n"); return FAQ_EDITOR_RETURN; }
    printf("Answer: ");
    result = read_line(stdin, answer, sizeof answer);
    putchar('\n');
    if (result == 0) return FAQ_EDITOR_EXIT;
    if (result < 0) { printf("Input too long!\n"); return FAQ_EDITOR_RETURN; }
    printf("Category: ");
    result = read_line(stdin, category, sizeof category);
    putchar('\n');
    if (result == 0) return FAQ_EDITOR_EXIT;
    if (result < 0 || faq_category_index(category) < 0) {
        printf("Invalid category!\n");
        return FAQ_EDITOR_RETURN;
    }
    if (faq_append(directory, category, question, answer) != FAQ_OK)
        data_error();
    return FAQ_EDITOR_RETURN;
}

/* An allocation-backed line avoids imposing a limit on a list of indexes. */
static char *read_index_line(void)
{
    size_t length = 0, capacity = 64;
    char *line = malloc(capacity), *larger;
    int ch;

    if (line == NULL)
        return NULL;
    while ((ch = getchar()) != '\n' && ch != EOF) {
        if (length + 1 >= capacity) {
            if (capacity > ((size_t)-1) / 2) {
                free(line);
                return NULL;
            }
            capacity *= 2;
            larger = realloc(line, capacity);
            if (larger == NULL) {
                free(line);
                return NULL;
            }
            line = larger;
        }
        line[length++] = (char)ch;
    }
    if (ch == EOF && length == 0) {
        free(line);
        return NULL;
    }
    line[length] = '\0';
    return line;
}

static int delete_records(const char *directory, const char *category, FAQList *list)
{
    char *line;
    const char *position;
    unsigned char *selected;
    size_t i, index, kept = 0, removed = 0;
    int invalid = 0;

    printf("Please choose the index number(s) to delete (0: return to menu): ");
    line = read_index_line();
    putchar('\n');
    if (line == NULL)
        return FAQ_EDITOR_EXIT;
    selected = calloc(list->count, sizeof *selected);
    if (selected == NULL && list->count != 0) {
        free(line);
        data_error();
        return FAQ_EDITOR_RETURN;
    }
    position = line;
    while (*position != '\0') {
        while (*position == ' ' || *position == '\t' || *position == '\r')
            ++position;
        if (*position == '\0')
            break;
        if (!parse_number(&position, &index) || index > list->count) {
            invalid = 1;
            break;
        }
        if (index == 0)
            break;
        if (!selected[index - 1]) {
            selected[index - 1] = 1;
            ++removed;
        }
        while (*position == ' ' || *position == '\t' || *position == '\r')
            ++position;
        if (*position == ',')
            ++position;
        else if (*position != '\0') {
            invalid = 1;
            break;
        }
    }
    if (invalid) {
        printf("Invalid selection!\n");
    } else if (removed != 0) {
        /* Compact survivors once so multiple indexes refer to the original list. */
        for (i = 0; i < list->count; ++i) {
            if (!selected[i])
                list->items[kept++] = list->items[i];
        }
        list->count = kept;
        if (faq_save(directory, category, list) != FAQ_OK)
            data_error();
    }
    free(selected);
    free(line);
    return FAQ_EDITOR_RETURN;
}

/* Preserve a copy of a destination list so a failed move can be rolled back. */
static FAQStatus copy_list(const FAQList *source, FAQList *destination)
{
    size_t i;
    FAQStatus status;
    for (i = 0; i < source->count; ++i) {
        status = faq_list_add(destination, source->items[i].question,
                              source->items[i].answer);
        if (status != FAQ_OK)
            return status;
    }
    return FAQ_OK;
}

static FAQStatus move_record(const char *directory, const char *old_category,
                             const char *new_category, FAQList *source,
                             size_t index, const FAQEntry *updated)
{
    FAQList destination, original_destination;
    FAQStatus status, rollback;
    size_t i;

    faq_list_init(&destination);
    faq_list_init(&original_destination);
    status = faq_load(directory, new_category, &destination);
    if (status == FAQ_OK)
        status = copy_list(&destination, &original_destination);
    if (status == FAQ_OK)
        status = faq_list_add(&destination, updated->question, updated->answer);
    if (status == FAQ_OK)
        status = faq_save(directory, new_category, &destination);
    if (status == FAQ_OK) {
        for (i = index + 1; i < source->count; ++i)
            source->items[i - 1] = source->items[i];
        --source->count;
        status = faq_save(directory, old_category, source);
        if (status != FAQ_OK) {
            rollback = faq_save(directory, new_category, &original_destination);
            if (rollback != FAQ_OK)
                printf("Failed to restore destination category.\n");
        }
    }
    faq_list_free(&original_destination);
    faq_list_free(&destination);
    return status;
}

static int edit_record(const char *directory, const char *category, FAQList *list)
{
    char question[INPUT_SIZE], answer[INPUT_SIZE], next_category[INPUT_SIZE];
    FAQEntry updated;
    int choice, result;
    size_t index;
    FAQStatus status;

    printf("Please choose an index number to edit (0: return to menu): ");
    choice = read_choice();
    putchar('\n');
    if (choice == -2)
        return FAQ_EDITOR_EXIT;
    if (choice == 0)
        return FAQ_EDITOR_RETURN;
    if (choice < 0 || (size_t)choice > list->count)
        return RETRY_EDIT_INDEX;
    index = (size_t)choice - 1;
    updated = list->items[index];
    printf("Question editing ...\nQ: %s\nA: %s\nCategory: %s\n",
           updated.question, updated.answer, category);
    printf("\nEditing (press Enter to keep current value) ...\n");
    printf("Question: ");
    result = read_line(stdin, question, sizeof question);
    putchar('\n');
    if (result == 0) return FAQ_EDITOR_EXIT;
    if (result < 0) { printf("Input too long!\n"); return FAQ_EDITOR_RETURN; }
    printf("Answer: ");
    result = read_line(stdin, answer, sizeof answer);
    putchar('\n');
    if (result == 0) return FAQ_EDITOR_EXIT;
    if (result < 0) { printf("Input too long!\n"); return FAQ_EDITOR_RETURN; }
    printf("Category: ");
    result = read_line(stdin, next_category, sizeof next_category);
    putchar('\n');
    if (result == 0) return FAQ_EDITOR_EXIT;
    while (result < 0 || (next_category[0] != '\0' &&
                          faq_category_index(next_category) < 0)) {
        printf("Invalid category!\n");
        printf("Please enter a valid category (Academic issues, Career development, "
               "Food Dormitory, Graduate study, Transportation),\n");
        printf("or press Enter to keep the current category: ");
        result = read_line(stdin, next_category, sizeof next_category);
        putchar('\n');
        if (result == 0) return FAQ_EDITOR_EXIT;
    }
    if (question[0] != '\0') strcpy(updated.question, question);
    if (answer[0] != '\0') strcpy(updated.answer, answer);

    /* Keeping a category keeps its position; moving appends in the new one. */
    if (next_category[0] == '\0' || strcmp(next_category, category) == 0) {
        list->items[index] = updated;
        status = faq_save(directory, category, list);
    } else {
        status = move_record(directory, category, next_category, list,
                             index, &updated);
    }
    if (status != FAQ_OK)
        data_error();
    return FAQ_EDITOR_RETURN;
}

static int edit_category(const char *directory, const char *category, int deleting)
{
    FAQList list;
    FAQStatus status;
    size_t i;
    int result;

    faq_list_init(&list);
    status = faq_load(directory, category, &list);
    if (status != FAQ_OK) {
        data_error();
        return FAQ_EDITOR_RETURN;
    }
    do {
        printf("\n====================\nFAQ list of category \"%s\"\n"
               "====================\n", category);
        for (i = 0; i < list.count; ++i)
            printf("%lu. %s\n", (unsigned long)(i + 1), list.items[i].question);
        printf("====================\n");
        if (deleting)
            result = delete_records(directory, category, &list);
        else
            result = edit_record(directory, category, &list);
    } while (result == RETRY_EDIT_INDEX);
    faq_list_free(&list);
    return result;
}

static int category_menu(const char *directory, int deleting)
{
    int visible[FAQ_CATEGORY_COUNT], count, i, choice, result;
    FAQList list;
    FAQStatus status;

    while (1) {
        count = 0;
        /* The shared category array is already in the required ascending order. */
        for (i = 0; i < FAQ_CATEGORY_COUNT; ++i) {
            faq_list_init(&list);
            status = faq_load(directory, FAQ_CATEGORIES[i], &list);
            if (status != FAQ_OK) {
                faq_list_free(&list);
                data_error();
                return FAQ_EDITOR_RETURN;
            }
            if (list.count != 0)
                visible[count++] = i;
            faq_list_free(&list);
        }
        banner(deleting ? "Delete a question" : "Edit a question");
        printf("Please choose:\n");
        for (i = 0; i < count; ++i)
            printf("%d. %s\n", i + 1, FAQ_CATEGORIES[visible[i]]);
        printf("%d. Return to the upper menu\n%d. Exit\n====================\n",
               count + 1, count + 2);
        choice = read_choice();
        if (choice == -2 || choice == count + 2)
            return FAQ_EDITOR_EXIT;
        if (choice == count + 1)
            return FAQ_EDITOR_RETURN;
        if (choice >= 1 && choice <= count) {
            result = edit_category(directory, FAQ_CATEGORIES[visible[choice - 1]],
                                   deleting);
            if (result == FAQ_EDITOR_EXIT)
                return result;
        }
    }
}

int faq_editor_menu(const char *directory)
{
    int choice, result;

    while (1) {
        banner("Edit FAQs Menu");
        printf("1. Add a question\n2. Delete a question\n3. Edit a question\n"
               "4. Return to the upper menu\n5. Exit\n====================\n");
        choice = read_choice();
        if (choice == -2 || choice == 5)
            return FAQ_EDITOR_EXIT;
        if (choice == 4)
            return FAQ_EDITOR_RETURN;
        if (choice == 1)
            result = add_question(directory);
        else if (choice == 2 || choice == 3)
            result = category_menu(directory, choice == 2);
        else
            continue;
        if (result == FAQ_EDITOR_EXIT)
            return result;
    }
}
