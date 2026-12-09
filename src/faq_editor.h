#ifndef FAQ_EDITOR_H
#define FAQ_EDITOR_H

/* Return to the caller or ask the main program to exit. */
#define FAQ_EDITOR_RETURN 0
#define FAQ_EDITOR_EXIT 1

/* Both functions read whole lines from stdin. The caller must consume the
   newline after its own menu choice. directory identifies the category files. */
int faq_editor_import(const char *directory);
int faq_editor_menu(const char *directory);

#endif
