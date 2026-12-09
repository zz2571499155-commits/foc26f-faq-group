#ifndef FAQ_INQUIRER_H
#define FAQ_INQUIRER_H

/* Return to the caller or ask the main program to exit. */
#define FAQ_INQUIRER_RETURN 0
#define FAQ_INQUIRER_EXIT 1

/* The caller must consume the newline after its menu choice. */
int faq_inquirer_menu(const char *directory);

#endif
