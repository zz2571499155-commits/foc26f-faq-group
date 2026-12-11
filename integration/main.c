#include <stdio.h>
#include <string.h>
#include "faq_editor.h"
#include "inquirer.h"

static int read_choice(void)
{
    char line[64];
    int choice;
    char extra;
    if (fgets(line, sizeof line, stdin) == NULL)
        return -2;
    if (sscanf(line, "%d %c", &choice, &extra) != 1)
        return -1;
    return choice;
}

static void menu(const char *name)
{
    static int first = 1;
    if (!first) printf("\n");
    printf("====================\n%s\n====================\n", name);
    first = 0;
}

static int password_correct(void)
{
    FILE *file = fopen("password.txt", "r");
    char saved[32], entered[64];
    size_t length;
    if (file == NULL || fgets(saved, sizeof saved, file) == NULL) {
        if (file != NULL) fclose(file);
        printf("Cannot read password.txt\n");
        return 0;
    }
    fclose(file);
    length = strlen(saved);
    while (length > 0 && (saved[length - 1] == '\n' || saved[length - 1] == '\r'))
        saved[--length] = '\0';
    printf("Please enter a password (6 digits): ");
    if (fgets(entered, sizeof entered, stdin) == NULL)
        return 0;
    putchar('\n');
    length = strlen(entered);
    while (length > 0 && (entered[length - 1] == '\n' || entered[length - 1] == '\r'))
        entered[--length] = '\0';
    if (strlen(saved) == 6 && strcmp(saved, entered) == 0)
        return 1;
    printf("Wrong password!\n");
    return 0;
}

static int editor_menu(void)
{
    int choice, result;
    while (1) {
        menu("Editor Menu");
        printf("Please choose:\n1. Import a FAQ list file\n2. Edit FAQs\n"
               "3. Return to the upper menu\n4. Exit\n====================\n");
        choice = read_choice();
        if (choice == 4 || choice == -2) return 1;
        if (choice == 3) return 0;
        if (choice == 1) result = faq_editor_import(".");
        else if (choice == 2) result = faq_editor_menu(".");
        else continue;
        if (result == FAQ_EDITOR_EXIT) return 1;
    }
}

int main(void)
{
    int choice, exit_requested = 0;
    while (!exit_requested) {
        menu("Begin Menu");
        printf("You are:\n1. Inquirer\n2. Editor\n3. Exit\n====================\n");
        choice = read_choice();
        if (choice == 1) exit_requested = faq_inquirer_menu(".");
        else if (choice == 2) {
            if (!password_correct()) exit_requested = 1;
            else exit_requested = editor_menu();
        } else if (choice == 3 || choice == -2) exit_requested = 1;
    }
    printf("Press any key to continue...\n");
    return 0;
}
