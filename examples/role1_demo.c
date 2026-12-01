#include "faq_store.h"

#include <string.h>

int main(int argc, char *argv[])
{
    FAQList list;
    FAQStatus status;
    size_t index;

    if (argc < 4) {
        printf("Usage:\n");
        printf("  role1_demo list <data_directory> <category>\n");
        printf("  role1_demo add <data_directory> <category> <question> <answer>\n");
        return 1;
    }

    if (strcmp(argv[1], "add") == 0 && argc == 6) {
        status = faq_append(argv[2], argv[3], argv[4], argv[5]);
        if (status != FAQ_OK) {
            printf("Add failed (status %d).\n", status);
            return 1;
        }
        printf("Question saved.\n");
        return 0;
    }

    if (strcmp(argv[1], "list") == 0 && argc == 4) {
        faq_list_init(&list);
        status = faq_load(argv[2], argv[3], &list);
        if (status != FAQ_OK) {
            printf("Load failed (status %d).\n", status);
            faq_list_free(&list);
            return 1;
        }
        for (index = 0; index < list.count; index++) {
            printf("%lu.\nQ: %s\nA: %s\n", (unsigned long)(index + 1),
                   list.items[index].question, list.items[index].answer);
        }
        faq_list_free(&list);
        return 0;
    }

    printf("Unknown command or wrong number of arguments.\n");
    return 1;
}

