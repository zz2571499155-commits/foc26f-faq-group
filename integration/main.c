/* ============================================================================
 * FOC26F Group Project -- FAQ Management System
 * ==========================================================================*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "faq.h"

/* ---- return values of every menu function -------------------------------- */
#define MENU_BACK   0
#define MENU_EXIT   1

/* ---- return values of the input helpers ---------------------------------- */
#define READ_OK      1
#define READ_EOF     0
#define READ_INVALID (-1)

#define PASSWORD_FILE       "password.txt"
#define DEFAULT_IMPORT_FILE "import01.txt"
#define PASSWORD_MAX        64
#define LINE_MAX            256

/* ---- menus --------------------------------------------------------------- */
static void show_main_menu(void);
static void show_query_menu(void);
static void show_edit_menu(void);

/* ---- input helpers ------------------------------------------------------- */
static int read_line(char *buffer, int size);
static int read_menu_number(int *number);
static int check_password(void);

/* ---- menu engine --------------------------------------------------------- */
static int main_menu(void);
static int query_menu(void);
static int edit_menu(void);

/* ==========================================================================*/
int main(void)
{
    printf("Welcome to the FAQ Management System.\n");

    main_menu();                 /* runs until the user chooses to exit */

    printf("\nGoodbye.\n");
    return 0;
}

/* --------------------------------------------------------------------------
 * Read one line from the keyboard and remove the end-of-line characters.
 * Returns READ_OK, or READ_EOF when the input is finished (Ctrl+Z / Ctrl+D).
 * ------------------------------------------------------------------------*/
static int read_line(char *buffer, int size)
{
    int len;

    if (buffer == NULL || size <= 1) {
        return READ_EOF;
    }
    if (fgets(buffer, size, stdin) == NULL) {
        buffer[0] = '\0';
        return READ_EOF;
    }

    len = (int)strlen(buffer);
    while (len > 0 && (buffer[len - 1] == '\n' || buffer[len - 1] == '\r')) {
        buffer[--len] = '\0';
    }

    /* The line was longer than the buffer: throw the rest of the line away
       so that the next read starts at the next line.                        */
    if (len == size - 1) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            /* discard */
        }
    }
    return READ_OK;
}

/* --------------------------------------------------------------------------
 * Read one menu number.  "2", " 2 " and "2\t" are accepted; an empty line or
 * any text like "two" is reported as READ_INVALID so the caller can show the
 * current menu again.
 * ------------------------------------------------------------------------*/
static int read_menu_number(int *number)
{
    char line[LINE_MAX];
    char *stop = NULL;
    long value = 0;
    int state;

    state = read_line(line, sizeof line);
    if (state != READ_OK) {
        return state;
    }

    value = strtol(line, &stop, 10);
    while (stop != NULL && (*stop == ' ' || *stop == '\t')) {
        stop++;
    }
    if (stop == line || stop == NULL || *stop != '\0') {
        return READ_INVALID;                       /* not a number I understand */
    }
    if (value < -1000 || value > 1000) {
        return READ_INVALID;                       /* far away from any menu code */
    }

    *number = (int)value;
    return READ_OK;
}

/* --------------------------------------------------------------------------
 * Editor login.  The expected password is the first line of password.txt.
 * Returns 1 when the password is correct, 0 otherwise.  A missing or
 * unreadable password.txt is also a failure: without a password file the
 * editor must not be opened.
 * ------------------------------------------------------------------------*/
static int check_password(void)
{
    FILE *file = NULL;
    char stored[PASSWORD_MAX];
    char typed[PASSWORD_MAX];
    int len;

    file = fopen(PASSWORD_FILE, "r");
    if (file == NULL) {
        printf("Cannot open %s!\n", PASSWORD_FILE);
        return 0;
    }
    if (fgets(stored, sizeof stored, file) == NULL) {
        fclose(file);
        printf("Cannot read the password from %s!\n", PASSWORD_FILE);
        return 0;
    }
    fclose(file);

    len = (int)strlen(stored);
    while (len > 0 && (stored[len - 1] == '\n' || stored[len - 1] == '\r')) {
        stored[--len] = '\0';
    }

    printf("Enter the editor password: ");
    fflush(stdout);
    if (read_line(typed, sizeof typed) != READ_OK) {
        return 0;
    }

    return (strcmp(typed, stored) == 0) ? 1 : 0;    /* exact, case sensitive */
}

/* --------------------------------------------------------------------------
 * Menu screens.
 * ------------------------------------------------------------------------*/
static void show_main_menu(void)
{
    printf("\n==================================================\n");
    printf("              FAQ MANAGEMENT SYSTEM\n");
    printf("==================================================\n");
    printf("  1. Query mode\n");
    printf("  2. Edit mode (editor password required)\n");
    printf("  0. Exit program\n");
    printf("--------------------------------------------------\n");
    printf("Your choice: ");
    fflush(stdout);
}

static void show_query_menu(void)
{
    printf("\n----------------- Query mode ---------------------\n");
    printf("  1. List all categories\n");
    printf("  2. Show all FAQ of one category\n");
    printf("  3. Search inside one category\n");
    printf("  4. Search all categories\n");
    printf("  0. Back to the main menu\n");
    printf("  9. Exit program\n");
    printf("--------------------------------------------------\n");
    printf("Your choice: ");
    fflush(stdout);
}

static void show_edit_menu(void)
{
    printf("\n----------------- Edit mode ----------------------\n");
    printf("  1. Import FAQ from a file\n");
    printf("  2. Add a FAQ\n");
    printf("  3. Modify a FAQ\n");
    printf("  4. Delete FAQ\n");
    printf("  0. Back to the main menu\n");
    printf("  9. Exit program\n");
    printf("--------------------------------------------------\n");
    printf("Your choice: ");
    fflush(stdout);
}

/* --------------------------------------------------------------------------
 * Main menu.  Returns MENU_EXIT when the program has to stop.
 * ------------------------------------------------------------------------*/
static int main_menu(void)
{
    int choice = 0;
    int state;

    for (;;) {
        show_main_menu();
        state = read_menu_number(&choice);

        if (state == READ_EOF) {                   /* input finished */
            return MENU_EXIT;
        }
        if (state == READ_INVALID) {
            printf("Invalid input! Please enter a menu number.\n");
            continue;                              /* the same menu is shown again */
        }

        switch (choice) {
        case 1:
            if (query_menu() == MENU_EXIT) {
                return MENU_EXIT;
            }
            break;                                 /* back: show the main menu */

        case 2:
            if (!check_password()) {
                printf("Wrong password!\n");
                return MENU_EXIT;                  /* a wrong password ends the program */
            }
            if (edit_menu() == MENU_EXIT) {
                return MENU_EXIT;
            }
            break;                                 /* back: show the main menu */

        case 0:
            return MENU_EXIT;

        default:
            printf("Invalid choice! Please try again.\n");
            break;                                 /* the menu is shown again */
        }
    }
}

/* --------------------------------------------------------------------------
 * Query sub-menu (member 2's functions are called from here).
 * ------------------------------------------------------------------------*/
static int query_menu(void)
{
    int choice = 0;
    int state;

    for (;;) {
        show_query_menu();
        state = read_menu_number(&choice);

        if (state == READ_EOF) {
            return MENU_EXIT;
        }
        if (state == READ_INVALID) {
            printf("Invalid input! Please enter a menu number.\n");
            continue;
        }

        switch (choice) {
        case 1:
            query_list_categories();               /* ascending, empty ones hidden */
            break;
        case 2:
            query_show_category();
            break;
        case 3:
            query_search_category();
            break;
        case 4:
            query_search_all();
            break;
        case 0:
            return MENU_BACK;                      /* back to the main menu */
        case 9:
            return MENU_EXIT;                      /* exit the whole program */
        default:
            printf("Invalid choice! Please try again.\n");
            break;
        }
    }
}

/* --------------------------------------------------------------------------
 * Edit sub-menu (member 3's functions are called from here).
 * ------------------------------------------------------------------------*/
static int edit_menu(void)
{
    char file[LINE_MAX];
    int choice = 0;
    int state;

    for (;;) {
        show_edit_menu();
        state = read_menu_number(&choice);

        if (state == READ_EOF) {
            return MENU_EXIT;
        }
        if (state == READ_INVALID) {
            printf("Invalid input! Please enter a menu number.\n");
            continue;
        }

        switch (choice) {
        case 1:
            printf("Import file name (Enter for %s): ", DEFAULT_IMPORT_FILE);
            fflush(stdout);
            if (read_line(file, sizeof file) == READ_EOF) {
                return MENU_EXIT;
            }
            if (file[0] == '\0') {
                strcpy(file, DEFAULT_IMPORT_FILE);
            }
            edit_import(file);
            break;
        case 2:
            edit_add();
            break;
        case 3:
            edit_modify();
            break;
        case 4:
            edit_delete();
            break;
        case 0:
            return MENU_BACK;                      /* back to the main menu */
        case 9:
            return MENU_EXIT;                      /* exit the whole program */
        default:
            printf("Invalid choice! Please try again.\n");
            break;
        }
    }
}
