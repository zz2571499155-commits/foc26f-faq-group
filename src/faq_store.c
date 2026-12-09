#include "faq_store.h"

#include <stdlib.h>
#include <string.h>

const char *const FAQ_CATEGORIES[FAQ_CATEGORY_COUNT] = {
    "Academic issues",
    "Career development",
    "Food Dormitory",
    "Graduate study",
    "Transportation"
};

int faq_category_index(const char *category)
{
    int index;

    if (category == NULL) {
        return -1;
    }
    for (index = 0; index < FAQ_CATEGORY_COUNT; index++) {
        if (strcmp(category, FAQ_CATEGORIES[index]) == 0) {
            return index;
        }
    }
    return -1;
}

void faq_list_init(FAQList *list)
{
    list->items = NULL;
    list->count = 0;
    list->capacity = 0;
}

void faq_list_free(FAQList *list)
{
    free(list->items);
    faq_list_init(list);
}

FAQStatus faq_list_add(FAQList *list, const char *question, const char *answer)
{
    FAQEntry *new_items;
    size_t new_capacity;

    if (list == NULL || question == NULL || answer == NULL ||
        strlen(question) > FAQ_TEXT_MAX || strlen(answer) > FAQ_TEXT_MAX ||
        strchr(question, '\n') != NULL || strchr(question, '\r') != NULL ||
        strchr(answer, '\n') != NULL || strchr(answer, '\r') != NULL) {
        return FAQ_INVALID_TEXT;
    }

    if (list->count == list->capacity) {
        new_capacity = list->capacity == 0 ? 4 : list->capacity * 2;
        if (new_capacity < list->capacity ||
            new_capacity > ((size_t)-1) / sizeof(FAQEntry)) {
            return FAQ_NO_MEMORY;
        }
        new_items = (FAQEntry *)realloc(list->items,
                                        new_capacity * sizeof(FAQEntry));
        if (new_items == NULL) {
            return FAQ_NO_MEMORY;
        }
        list->items = new_items;
        list->capacity = new_capacity;
    }

    strcpy(list->items[list->count].question, question);
    strcpy(list->items[list->count].answer, answer);
    list->count++;
    return FAQ_OK;
}

static char *category_path(const char *directory, const char *category)
{
    size_t directory_length;
    size_t total_length;
    int needs_separator;
    char *path;

    if (directory == NULL || *directory == '\0') {
        directory = ".";
    }
    directory_length = strlen(directory);
    needs_separator = directory[directory_length - 1] != '/' &&
                      directory[directory_length - 1] != '\\';
    total_length = directory_length + (size_t)needs_separator +
                   strlen(category) + strlen(".txt") + 1;
    path = (char *)malloc(total_length);
    if (path == NULL) {
        return NULL;
    }
    snprintf(path, total_length, "%s%s%s.txt", directory,
             needs_separator ? "/" : "", category);
    return path;
}

static char *path_with_suffix(const char *path, const char *suffix)
{
    char *result = (char *)malloc(strlen(path) + strlen(suffix) + 1);

    if (result != NULL) {
        strcpy(result, path);
        strcat(result, suffix);
    }
    return result;
}

/* A failed save may leave the old data in .bak. Restore it before reading. */
static FAQStatus recover_backup(const char *path)
{
    char *backup = path_with_suffix(path, ".bak");
    FILE *file;
    int result;

    if (backup == NULL) {
        return FAQ_NO_MEMORY;
    }
    file = fopen(backup, "r");
    if (file == NULL) {
        free(backup);
        return FAQ_OK;
    }
    fclose(file);

    file = fopen(path, "r");
    if (file != NULL) {
        fclose(file);
        result = remove(backup); /* A completed save left an old backup. */
    } else {
        result = rename(backup, path); /* The old file needs restoring. */
    }
    free(backup);
    return result == 0 ? FAQ_OK : FAQ_FILE_ERROR;
}

/* Returns 1 for a line, 0 for EOF, and -1 for an I/O or length error. */
static int read_line(FILE *file, char *line, size_t size)
{
    size_t length;

    if (fgets(line, (int)size, file) == NULL) {
        return ferror(file) ? -1 : 0;
    }
    length = strlen(line);
    if (length > 0 && line[length - 1] != '\n' && !feof(file)) {
        return -1;
    }
    while (length > 0 &&
           (line[length - 1] == '\n' || line[length - 1] == '\r')) {
        line[--length] = '\0';
    }
    return 1;
}

static const char *field_value(const char *line, char field)
{
    if (line[0] != field || line[1] != ':') {
        return NULL;
    }
    return line[2] == ' ' ? line + 3 : line + 2;
}

FAQStatus faq_load(const char *directory, const char *category, FAQList *list)
{
    char question_line[FAQ_TEXT_MAX + 8];
    char answer_line[FAQ_TEXT_MAX + 8];
    char *path;
    const char *question;
    const char *answer;
    FILE *file;
    FAQList loaded;
    FAQStatus status = FAQ_OK;
    int line_result;

    if (faq_category_index(category) < 0) {
        return FAQ_INVALID_CATEGORY;
    }
    if (list == NULL) {
        return FAQ_INVALID_TEXT;
    }
    path = category_path(directory, category);
    if (path == NULL) {
        return FAQ_NO_MEMORY;
    }
    status = recover_backup(path);
    if (status != FAQ_OK) {
        free(path);
        return status;
    }
    file = fopen(path, "r");
    free(path);
    if (file == NULL) {
        faq_list_free(list);
        return FAQ_OK; /* The category file does not exist yet. */
    }

    faq_list_init(&loaded);
    while ((line_result = read_line(file, question_line,
                                    sizeof(question_line))) == 1) {
        if (question_line[0] == '\0') {
            continue;
        }
        question = field_value(question_line, 'Q');
        if (question == NULL ||
            read_line(file, answer_line, sizeof(answer_line)) != 1) {
            status = FAQ_BAD_FORMAT;
            break;
        }
        answer = field_value(answer_line, 'A');
        if (answer == NULL) {
            status = FAQ_BAD_FORMAT;
            break;
        }
        status = faq_list_add(&loaded, question, answer);
        if (status != FAQ_OK) {
            break;
        }
    }
    if (line_result < 0) {
        status = FAQ_FILE_ERROR;
    }
    if (fclose(file) != 0) {
        status = FAQ_FILE_ERROR;
    }
    if (status == FAQ_OK) {
        faq_list_free(list);
        *list = loaded;
    } else {
        faq_list_free(&loaded);
    }
    return status;
}

static FAQStatus write_temporary_file(const char *temporary,
                                      const FAQList *list)
{
    FILE *file;
    size_t index;
    FAQStatus status = FAQ_OK;

    file = fopen(temporary, "w");
    if (file == NULL) {
        return FAQ_FILE_ERROR;
    }
    for (index = 0; index < list->count; index++) {
        if (fprintf(file, "Q: %s\nA: %s\n",
                    list->items[index].question,
                    list->items[index].answer) < 0) {
            status = FAQ_FILE_ERROR;
            break;
        }
    }
    if (fclose(file) != 0) {
        status = FAQ_FILE_ERROR;
    }
    if (status != FAQ_OK) {
        remove(temporary);
    }
    return status;
}

static FAQStatus replace_category_file(const char *path,
                                       const char *temporary,
                                       const char *backup)
{
    FILE *file;
    int old_file_exists;

    file = fopen(path, "r");
    old_file_exists = file != NULL;
    if (file != NULL) {
        fclose(file);
    }
    if (old_file_exists) {
        if (rename(path, backup) != 0) {
            remove(temporary);
            return FAQ_FILE_ERROR;
        }
    }
    if (rename(temporary, path) != 0) {
        if (old_file_exists) {
            rename(backup, path);
        }
        remove(temporary);
        return FAQ_FILE_ERROR;
    }
    if (old_file_exists) {
        remove(backup);
    }
    return FAQ_OK;
}

FAQStatus faq_save(const char *directory, const char *category,
                   const FAQList *list)
{
    char *path;
    char *temporary;
    char *backup;
    size_t index;
    FAQStatus status;

    if (faq_category_index(category) < 0) {
        return FAQ_INVALID_CATEGORY;
    }
    if (list == NULL) {
        return FAQ_INVALID_TEXT;
    }
    for (index = 0; index < list->count; index++) {
        if (strlen(list->items[index].question) > FAQ_TEXT_MAX ||
            strlen(list->items[index].answer) > FAQ_TEXT_MAX) {
            return FAQ_INVALID_TEXT;
        }
    }

    path = category_path(directory, category);
    if (path == NULL) {
        return FAQ_NO_MEMORY;
    }
    temporary = path_with_suffix(path, ".tmp");
    backup = path_with_suffix(path, ".bak");
    if (temporary == NULL || backup == NULL) {
        free(backup);
        free(temporary);
        free(path);
        return FAQ_NO_MEMORY;
    }

    status = recover_backup(path);
    if (status == FAQ_OK) {
        status = write_temporary_file(temporary, list);
    }
    if (status == FAQ_OK) {
        status = replace_category_file(path, temporary, backup);
    }

    free(backup);
    free(temporary);
    free(path);
    return status;
}

FAQStatus faq_append(const char *directory, const char *category,
                     const char *question, const char *answer)
{
    FAQList list;
    FAQStatus status;

    faq_list_init(&list);
    status = faq_load(directory, category, &list);
    if (status == FAQ_OK) {
        status = faq_list_add(&list, question, answer);
    }
    if (status == FAQ_OK) {
        status = faq_save(directory, category, &list);
    }
    faq_list_free(&list);
    return status;
}

