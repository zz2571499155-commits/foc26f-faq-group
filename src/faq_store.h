#ifndef FAQ_STORE_H
#define FAQ_STORE_H

#include <stdio.h>

#define FAQ_TEXT_MAX 255
#define FAQ_CATEGORY_COUNT 5

typedef struct {
    char question[FAQ_TEXT_MAX + 1];
    char answer[FAQ_TEXT_MAX + 1];
} FAQEntry;

typedef struct {
    FAQEntry *items;
    size_t count;
    size_t capacity;
} FAQList;

typedef enum {
    FAQ_OK = 0,
    FAQ_INVALID_CATEGORY,
    FAQ_INVALID_TEXT,
    FAQ_BAD_FORMAT,
    FAQ_NO_MEMORY,
    FAQ_FILE_ERROR
} FAQStatus;

extern const char *const FAQ_CATEGORIES[FAQ_CATEGORY_COUNT];

int faq_category_index(const char *category);
void faq_list_init(FAQList *list);
void faq_list_free(FAQList *list);
FAQStatus faq_list_add(FAQList *list, const char *question, const char *answer);
/* Call faq_list_init before the first load. A failed load leaves list unchanged. */
FAQStatus faq_load(const char *directory, const char *category, FAQList *list);
/* Save replaces this category's Q:/A: file. An empty list leaves an empty file. */
FAQStatus faq_save(const char *directory, const char *category, const FAQList *list);
FAQStatus faq_append(const char *directory, const char *category,
                     const char *question, const char *answer);

#endif

