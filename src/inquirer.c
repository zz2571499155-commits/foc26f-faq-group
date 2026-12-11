#include "inquirer.h"
#include "faq_store.h"

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define INPUT_BUFFER_SIZE 1024
#define MAX_SEARCH_TERMS 16
#define RESULT_SEPARATOR "----------------------------------------"

/* Display a menu title. */
static void print_banner(const char *title)
{
    printf("\n====================\n");
    printf("%s\n", title);
    printf("====================\n");
}

/* Read a complete line from the keyboard.
   Return 1 for success, 0 for EOF, and -1 for an overlong line. */
static int read_line(char *buffer, size_t size)
{
    size_t length;
    int ch;

    if (fgets(buffer, (int)size, stdin) == NULL)
        return 0;

    length = strlen(buffer);

    if (length > 0 && buffer[length - 1] == '\n') {
        buffer[--length] = '\0';
    }
    else if (!feof(stdin)) {
        while ((ch = getchar()) != '\n' && ch != EOF) {
        }
        return -1;
    }

    if (length > 0 && buffer[length - 1] == '\r')
        buffer[--length] = '\0';

    return 1;
}

/* Read a menu number.
   Return -1 for invalid input and -2 for EOF. */
static int read_choice(void)
{
    char line[INPUT_BUFFER_SIZE];
    char *end;
    long value;
    int status;

    status = read_line(line, sizeof(line));

    if (status == 0)
        return -2;

    if (status < 0)
        return -1;

    value = strtol(line, &end, 10);

    if (end == line)
        return -1;

    while (*end == ' ' || *end == '\t')
        end++;

    if (*end != '\0' || value < 0 || value > 1000000L)
        return -1;

    return (int)value;
}

/* Remove spaces and tabs at the beginning and end. */
static char *trim_spaces(char *text)
{
    char *start;
    char *end;

    start = text;

    while (*start == ' ' || *start == '\t')
        start++;

    end = start + strlen(start);

    while (end > start &&
           (end[-1] == ' ' || end[-1] == '\t')) {
        end--;
    }

    *end = '\0';

    return start;
}

/* Load all categories and record the non-empty ones. */
static FAQStatus collect_visible_categories(
    const char *directory,
    int visible[],
    int *visible_count)
{
    FAQList list;
    FAQStatus status;
    int i;
    int count;

    count = 0;

    for (i = 0; i < FAQ_CATEGORY_COUNT; i++) {

        faq_list_init(&list);

        status = faq_load(directory, FAQ_CATEGORIES[i], &list);

        if (status != FAQ_OK) {
            faq_list_free(&list);
            return status;
        }

        if (list.count > 0) {
            visible[count] = i;
            count++;
        }

        faq_list_free(&list);
    }

    *visible_count = count;

    return FAQ_OK;
}

/* Display all questions and answers in one category. */
static FAQStatus show_faq_list(
    const char *directory,
    const char *category)
{
    FAQList list;
    FAQStatus status;
    size_t i;

    faq_list_init(&list);

    status = faq_load(directory, category, &list);

    if (status != FAQ_OK) {
        printf("Failed to load FAQ data!\n");
        faq_list_free(&list);
        return status;
    }

    printf("\n====================\n");
    printf("FAQ list of category \"%s\"\n", category);
    printf("====================\n");

    for (i = 0; i < list.count; i++) {

        printf("%lu.\n", (unsigned long)(i + 1));

        printf("Q: %s\n", list.items[i].question);
        printf("A: %s\n", list.items[i].answer);
    }

    printf("====================\n");

    faq_list_free(&list);

    return FAQ_OK;
}

/* Split the search expression into keywords.
   '+' means OR, '*' means AND.
   A single keyword is also accepted. */
static int parse_keywords(
    const char *input,
    char terms[MAX_SEARCH_TERMS][FAQ_TEXT_MAX + 1],
    int *term_count,
    char *operation)
{
    char expression[INPUT_BUFFER_SIZE];
    char separator;
    char *start;
    char *cursor;
    char *term;
    size_t i;
    int count;
    int at_end;

    if (strlen(input) >= sizeof(expression))
        return 0;

    strcpy(expression, input);

    separator = '\0';

    for (i = 0; expression[i] != '\0'; i++) {

        if (expression[i] == '+' || expression[i] == '*') {

            if (separator == '\0') {
                separator = expression[i];
            }
            else if (separator != expression[i]) {
                return 0;
            }
        }
    }

    /* A single keyword is treated as a one-term search. */
    if (separator == '\0')
        separator = '+';

    count = 0;
    start = expression;
    cursor = expression;

    while (1) {

        if (*cursor == separator || *cursor == '\0') {

            at_end = (*cursor == '\0');

            *cursor = '\0';

            term = trim_spaces(start);

            if (term[0] == '\0')
                return 0;

            if (strlen(term) > FAQ_TEXT_MAX)
                return 0;

            if (count >= MAX_SEARCH_TERMS)
                return 0;

            strcpy(terms[count], term);
            count++;

            if (at_end)
                break;

            start = cursor + 1;
        }

        cursor++;
    }

    *term_count = count;
    *operation = separator;

    return count > 0;
}

/* Display the keywords being searched. */
static void print_search_description(
    const char *category,
    char terms[MAX_SEARCH_TERMS][FAQ_TEXT_MAX + 1],
    int term_count,
    char operation)
{
    int i;
    const char *operator_name;

    if (category == NULL)
        printf("Searching for ");
    else
        printf("Searching in [%s.txt] for ", category);

    printf("Keyword A: [%s]", terms[0]);

    operator_name = (operation == '+') ? "OR" : "AND";

    for (i = 1; i < term_count; i++) {

        printf(" %s Keyword %c: [%s]",
               operator_name,
               'A' + i,
               terms[i]);
    }

    printf("\n");
}

/* Check whether one FAQ matches the search expression.
   Search both the question and the answer.
   strstr performs case-sensitive matching. */
static int faq_matches(
    const FAQEntry *entry,
    char terms[MAX_SEARCH_TERMS][FAQ_TEXT_MAX + 1],
    int term_count,
    char operation)
{
    int i;
    int matched;

    if (operation == '+') {

        /* OR: at least one keyword must match. */
        for (i = 0; i < term_count; i++) {

            matched =
                (strstr(entry->question, terms[i]) != NULL) ||
                (strstr(entry->answer, terms[i]) != NULL);

            if (matched)
                return 1;
        }

        return 0;
    }

    /* AND: every keyword must match. */
    for (i = 0; i < term_count; i++) {

        matched =
            (strstr(entry->question, terms[i]) != NULL) ||
            (strstr(entry->answer, terms[i]) != NULL);

        if (!matched)
            return 0;
    }

    return 1;
}

/* Search one category.
   show_category determines whether the category name is displayed. */
static int search_one_category(
    const char *directory,
    const char *category,
    char terms[MAX_SEARCH_TERMS][FAQ_TEXT_MAX + 1],
    int term_count,
    char operation,
    int show_category)
{
    FAQList list;
    FAQStatus status;
    size_t i;
    int found;

    faq_list_init(&list);

    status = faq_load(directory, category, &list);

    if (status != FAQ_OK) {
        printf("Failed to load FAQ data for category \"%s\"!\n",
               category);
        faq_list_free(&list);
        return -1;
    }

    found = 0;

    for (i = 0; i < list.count; i++) {

        if (faq_matches(&list.items[i],
                        terms,
                        term_count,
                        operation)) {

            printf("%s\n", RESULT_SEPARATOR);

            if (show_category)
                printf("Category: %s\n", category);

            printf("Q: %s\n", list.items[i].question);
            printf("A: %s\n", list.items[i].answer);

            found++;
        }
    }

    faq_list_free(&list);

    return found;
}

/* Search either one category or all categories. */
static int search_faqs(
    const char *directory,
    const char *category,
    char terms[MAX_SEARCH_TERMS][FAQ_TEXT_MAX + 1],
    int term_count,
    char operation)
{
    int i;
    int found;
    int total;

    /* Search the selected category only. */
    if (category != NULL) {

        return search_one_category(
            directory,
            category,
            terms,
            term_count,
            operation,
            0);
    }

    /* No category selected: search all categories. */
    total = 0;

    for (i = 0; i < FAQ_CATEGORY_COUNT; i++) {

        found = search_one_category(
            directory,
            FAQ_CATEGORIES[i],
            terms,
            term_count,
            operation,
            1);

        if (found < 0)
            return -1;

        total += found;
    }

    return total;
}

/* Search menu.
   category == NULL means search all categories. */
static int search_menu(
    const char *directory,
    const char *category)
{
    char input[INPUT_BUFFER_SIZE];
    char terms[MAX_SEARCH_TERMS][FAQ_TEXT_MAX + 1];
    char operation;
    char *command;

    int term_count;
    int line_status;
    int found;

    while (1) {

        print_banner("Search by keywords");

        printf("Enter keywords (+: or; *: and; "
               "0: return to menu; 1: Exit): ");

        fflush(stdout);

        line_status = read_line(input, sizeof(input));
        putchar('\n');

        if (line_status == 0)
            return FAQ_INQUIRER_EXIT;

        if (line_status < 0) {
            printf("Invalid keywords!\n");
            continue;
        }

        command = trim_spaces(input);

        if (strcmp(command, "0") == 0)
            return FAQ_INQUIRER_RETURN;

        if (strcmp(command, "1") == 0)
            return FAQ_INQUIRER_EXIT;

        if (!parse_keywords(command,
                            terms,
                            &term_count,
                            &operation)) {

            printf("Invalid keywords!\n");
            continue;
        }

        print_search_description(
            category,
            terms,
            term_count,
            operation);

        found = search_faqs(
            directory,
            category,
            terms,
            term_count,
            operation);

        if (found == 0)
            printf("Not matched!\n");
    }

    return FAQ_INQUIRER_RETURN;
}

/* Menu for one selected category. */
static int category_menu(
    const char *directory,
    const char *category)
{
    int choice;
    int result;

    while (1) {

        printf("\n====================\n");
        printf("View Category %s\n", category);
        printf("====================\n");

        printf("1. View FAQ list\n");
        printf("2. Search by keywords\n");
        printf("3. Return to the upper menu\n");
        printf("4. Exit\n");

        printf("====================\n");

        choice = read_choice();

        if (choice == -2)
            return FAQ_INQUIRER_EXIT;

        if (choice == 1) {

            show_faq_list(directory, category);
        }
        else if (choice == 2) {

            result = search_menu(directory, category);

            if (result == FAQ_INQUIRER_EXIT)
                return FAQ_INQUIRER_EXIT;
        }
        else if (choice == 3) {

            return FAQ_INQUIRER_RETURN;
        }
        else if (choice == 4) {

            return FAQ_INQUIRER_EXIT;
        }

        /* Invalid input: display the current menu again. */
    }

    return FAQ_INQUIRER_RETURN;
}

/* View all non-empty categories. */
static int view_categories(const char *directory)
{
    int visible[FAQ_CATEGORY_COUNT];
    int visible_count;
    int choice;
    int i;
    int result;

    FAQStatus status;

    while (1) {

        status = collect_visible_categories(
            directory,
            visible,
            &visible_count);

        if (status != FAQ_OK) {
            printf("Failed to load FAQ data!\n");
            return FAQ_INQUIRER_RETURN;
        }

        print_banner("View categories");

        printf("Please choose:\n");

        for (i = 0; i < visible_count; i++) {

            printf("%d. %s\n",
                   i + 1,
                   FAQ_CATEGORIES[visible[i]]);
        }

        printf("%d. Return to the upper menu\n",
               visible_count + 1);

        printf("%d. Exit\n",
               visible_count + 2);

        printf("====================\n");

        choice = read_choice();

        if (choice == -2)
            return FAQ_INQUIRER_EXIT;

        if (choice >= 1 && choice <= visible_count) {

            result = category_menu(
                directory,
                FAQ_CATEGORIES[visible[choice - 1]]);

            if (result == FAQ_INQUIRER_EXIT)
                return FAQ_INQUIRER_EXIT;
        }
        else if (choice == visible_count + 1) {

            return FAQ_INQUIRER_RETURN;
        }
        else if (choice == visible_count + 2) {

            return FAQ_INQUIRER_EXIT;
        }

        /* Invalid input: display the current menu again. */
    }

    return FAQ_INQUIRER_RETURN;
}

/* Main Inquirer menu.
   This function is called by the main program. */
int faq_inquirer_menu(const char *directory)
{
    int choice;
    int result;

    while (1) {

        print_banner("Inquirer Menu");

        printf("Please choose:\n");
        printf("1. View categories\n");
        printf("2. Search by keywords\n");
        printf("3. Return to the upper menu\n");
        printf("4. Exit\n");

        printf("====================\n");

        choice = read_choice();

        if (choice == -2)
            return FAQ_INQUIRER_EXIT;

        if (choice == 1) {

            result = view_categories(directory);

            if (result == FAQ_INQUIRER_EXIT)
                return FAQ_INQUIRER_EXIT;
        }
        else if (choice == 2) {

            result = search_menu(directory, NULL);

            if (result == FAQ_INQUIRER_EXIT)
                return FAQ_INQUIRER_EXIT;
        }
        else if (choice == 3) {

            return FAQ_INQUIRER_RETURN;
        }
        else if (choice == 4) {

            return FAQ_INQUIRER_EXIT;
        }

        /* Invalid input: display the current menu again. */
    }

    return FAQ_INQUIRER_RETURN;
}
