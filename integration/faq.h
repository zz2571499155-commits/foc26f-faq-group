/* ============================================================================
 * FOC26F Group Project -- FAQ Management System
 *
 * File  : faq.h
 * Owner : shared interface (started by member 1, confirmed by the whole group)
 *
 * Every module talks to the others only through the declarations below, so
 * the four parts can be compiled and linked together.
 *
 *   member 1 : faq.c          -- data structure, file reading and writing
 *   member 2 : query.c        -- browse and search functions
 *   member 3 : edit.c         -- import, add, modify, delete
 *   member 4 : main.c         -- login, menus, integration
 *
 * Only stdio.h, string.h and stdlib.h may be included by the modules.
 * ==========================================================================*/

#ifndef FAQ_H
#define FAQ_H

/* ---- sizes shared by all modules ----------------------------------------- */
#define MAX_QUESTION    128     /* question text, including the final '\0'   */
#define MAX_ANSWER      512     /* answer text, including the final '\0'     */
#define MAX_CATEGORY     16     /* category name, including the final '\0'   */
#define MAX_FAQS        200     /* at most this many FAQ in one category     */
#define CATEGORY_COUNT    5     /* exactly five allowed categories           */

/* ---- one FAQ record (member 1) ------------------------------------------- */
typedef struct {
    char question[MAX_QUESTION];
    char answer[MAX_ANSWER];
    char category[MAX_CATEGORY];
} Faq;

/* ---- data and file layer (member 1) -------------------------------------- */

/* The five allowed category names, already in ascending order.  The file of
   a category is "<category>.txt", for example "Course.txt".                  */
extern const char *const FAQ_CATEGORY_NAMES[CATEGORY_COUNT];

/* 1 = the name is one of the five allowed categories, 0 = it is not.         */
int faq_is_valid_category(const char *category);

/* 1 = the category has no FAQ (or its file does not exist yet).              */
int faq_is_empty(const char *category);

/* Read one category into list.  Returns the number of records read, or -1
   when the file cannot be opened.  The order in the file is kept.            */
int faq_load(const char *category, Faq *list, int max_count);

/* Write the whole category file.  Returns 0 on success, -1 on failure.
   Saving a category with 0 records removes the file.                         */
int faq_save(const char *category, const Faq *list, int count);

/* Add one record at the end of its category file.  0 = ok, -1 = failure.     */
int faq_append(const char *category, const Faq *item);

/* ---- query module (member 2) --------------------------------------------- */
/* Each function prints its own output; they never change the data files.     */
void query_list_categories(void);   /* non-empty categories, ascending order */
void query_show_category(void);     /* all question/answer of one category   */
void query_search_category(void);   /* keyword search inside one category    */
void query_search_all(void);        /* keyword search over all categories    */

/* ---- edit module (member 3) ---------------------------------------------- */
int edit_import(const char *filename);  /* 0 = ok, -1 = file error           */
int edit_add(void);                     /* 0 = ok, -1 = error                */
int edit_modify(void);                  /* 0 = ok, -1 = error                */
int edit_delete(void);                  /* 0 = ok, -1 = error                */

#endif /* FAQ_H */
