/* Integration tests for the FAQ editor. Run only in a new empty directory. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "faq_store.h"
#include "faq_editor.h"

static int failures = 0;
static int checks = 0;

static void check(int condition, const char *message)
{
    ++checks;
    if (condition) {
        fprintf(stderr, "PASS %s\n", message);
    } else {
        fprintf(stderr, "FAIL %s\n", message);
        ++failures;
    }
}

static int input_text(const char *text)
{
    FILE *file = fopen("editor-test-input.txt", "w");
    if (file == NULL) return 0;
    if (fputs(text, file) == EOF || fclose(file) != 0) return 0;
    return freopen("editor-test-input.txt", "r", stdin) != NULL;
}

static int input_file_name(const char *path)
{
    FILE *file = fopen("editor-test-input.txt", "w");
    if (file == NULL) return 0;
    if (fprintf(file, "%s\n", path) < 0 || fclose(file) != 0) return 0;
    return freopen("editor-test-input.txt", "r", stdin) != NULL;
}

static int text_in_output(const char *text)
{
    FILE *file;
    char buffer[65536];
    size_t length;
    fflush(stdout);
    file = fopen("editor-test-output.txt", "r");
    if (file == NULL) return 0;
    length = fread(buffer, 1, sizeof buffer - 1, file);
    buffer[length] = '\0';
    fclose(file);
    return strstr(buffer, text) != NULL;
}

static int output_count(const char *text)
{
    FILE *file;
    char buffer[65536], *position;
    size_t length;
    int count = 0;
    fflush(stdout);
    file = fopen("editor-test-output.txt", "r");
    if (file == NULL) return 0;
    length = fread(buffer, 1, sizeof buffer - 1, file);
    buffer[length] = '\0';
    fclose(file);
    position = buffer;
    while ((position = strstr(position, text)) != NULL) {
        ++count;
        position += strlen(text);
    }
    return count;
}

static int list_has(const char *category, size_t count,
                    size_t index, const char *question)
{
    FAQList list;
    FAQStatus status;
    int matched;
    faq_list_init(&list);
    status = faq_load(".", category, &list);
    matched = status == FAQ_OK && list.count == count;
    if (matched && question != NULL) {
        matched = index < list.count &&
                  strcmp(list.items[index].question, question) == 0;
    }
    faq_list_free(&list);
    return matched;
}

static int empty_working_directory(void)
{
    int i;
    char path[300];
    FILE *file;
    for (i = 0; i < FAQ_CATEGORY_COUNT; ++i) {
        snprintf(path, sizeof path, "%s.txt", FAQ_CATEGORIES[i]);
        file = fopen(path, "r");
        if (file != NULL) {
            fclose(file);
            return 0;
        }
    }
    file = fopen("editor-test-input.txt", "r");
    if (file != NULL) { fclose(file); return 0; }
    file = fopen("editor-test-output.txt", "r");
    if (file != NULL) { fclose(file); return 0; }
    return 1;
}

int main(int argc, char **argv)
{
    const char *moved = "Can students change their major after enrolment?";
    FAQList list;
    FILE *file;
    char long_question[FAQ_TEXT_MAX + 1];
    int i, before;

    if (argc != 4 || !empty_working_directory()) {
        fprintf(stderr, "Run in a new empty directory with three import files.\n");
        return 2;
    }
    if (freopen("editor-test-output.txt", "w", stdout) == NULL) return 2;

    check(input_file_name(argv[1]), "prepare import01 input");
    check(faq_editor_import(".") == FAQ_EDITOR_RETURN, "import01 returns to menu");
    check(list_has("Food Dormitory", 1, 0,
          "What individual English-language support can students receive?"),
          "import01 creates one record");
    check(text_in_output("Import finished. 1 question(s) imported."),
          "import01 reports count");

    check(input_file_name(argv[2]), "prepare import02 input");
    check(faq_editor_import(".") == FAQ_EDITOR_RETURN, "import02 returns to menu");
    check(list_has("Career development", 1, 0, NULL), "import02 first category");
    check(list_has("Food Dormitory", 2, 1, moved), "import02 preserves order");

    check(input_file_name(argv[3]), "prepare import03 input");
    check(faq_editor_import(".") == FAQ_EDITOR_RETURN, "import03 returns to menu");
    check(list_has("Transportation", 10, 9, NULL), "import03 creates ten records");
    check(text_in_output("Import finished. 10 question(s) imported."),
          "import03 reports count");

    check(input_text("1\nAdded question?\nAdded answer.\nFood Dormitory\n4\n"),
          "prepare add input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "add returns to editor menu");
    check(list_has("Food Dormitory", 3, 2, "Added question?"), "add appends record");

    check(input_text("1\nRejected question?\nRejected answer.\nEnterprise\n4\n"),
          "prepare invalid add input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "invalid add returns");
    check(text_in_output("Invalid category!"), "invalid add reports category error");
    check(list_has("Food Dormitory", 3, 2, "Added question?"), "invalid add leaves data");

    check(input_text("2\n2\n1,3,0\n4\n4\n"), "prepare multiple delete input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "multiple delete returns");
    check(list_has("Food Dormitory", 1, 0, moved), "multiple delete preserves remaining order");

    check(input_text("3\n2\n1\n\n\nEnterprise\nTransportation\n3\n4\n"),
          "prepare move input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "move returns");
    check(list_has("Food Dormitory", 0, 0, NULL), "move removes old record");
    check(list_has("Transportation", 11, 10, moved), "move appends to new category");
    check(text_in_output("Please enter a valid category"), "invalid edit category prompts again");

    check(input_text("3\n1\n1\nUpdated career question\n\n\n3\n4\n"),
          "prepare in-place edit input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "edit returns");
    faq_list_init(&list);
    check(faq_load(".", "Career development", &list) == FAQ_OK && list.count == 1 &&
          strcmp(list.items[0].question, "Updated career question") == 0 &&
          strstr(list.items[0].answer, "career consultation") != NULL,
          "editing keeps untouched answer and category");
    faq_list_free(&list);

    for (i = 0; i < FAQ_TEXT_MAX; ++i) long_question[i] = 'Q';
    long_question[FAQ_TEXT_MAX] = '\0';
    file = fopen("editor-test-input.txt", "w");
    if (file == NULL) return 2;
    fprintf(file, "1\n%s\nLong answer\nAcademic issues\n4\n", long_question);
    fclose(file);
    if (freopen("editor-test-input.txt", "r", stdin) == NULL) return 2;
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "255-character add returns");
    check(list_has("Academic issues", 1, 0, long_question), "255-character question preserved");

    check(input_text("2\n4\n4\n"), "prepare category order input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "category menu returns");
    check(text_in_output("1. Academic issues\n2. Career development\n3. Transportation\n"),
          "nonempty categories sorted and empty categories hidden");
    before = output_count("FAQ list of category \"Career development\"");
    check(input_text("3\n2\n99\n1\n\n\n\n4\n4\n"), "prepare invalid edit index input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "invalid edit index returns after retry");
    check(output_count("FAQ list of category \"Career development\"") == before + 2,
          "invalid edit index shows the current list again");
    check(list_has("Career development", 1, 0, "Updated career question"),
          "invalid index and empty edits preserve the record");

    check(input_text("2\n3\n0\n4\n4\n"), "prepare zero delete input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "zero delete returns");
    check(list_has("Transportation", 11, 10, moved), "zero delete keeps all records");
    check(faq_append(".", "Graduate study", "Temporary question", "Temporary answer") == FAQ_OK,
          "prepare last-item delete");
    check(input_text("2\n3\n1,0\n4\n4\n"), "prepare last-item delete input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "last-item delete returns");
    check(list_has("Graduate study", 0, 0, NULL), "last-item delete empties category");
    check(input_text("2\n5\n"), "prepare nested exit input");
    check(faq_editor_menu(".") == FAQ_EDITOR_EXIT, "nested exit propagates to caller");
    check(input_text(""), "prepare EOF input");
    check(faq_editor_menu(".") == FAQ_EDITOR_EXIT, "EOF exits cleanly");

    check(input_text("5\n"), "prepare exit input");
    check(faq_editor_menu(".") == FAQ_EDITOR_EXIT, "exit propagates to caller");
    check(input_file_name("missing-import-file.txt"), "prepare missing import input");
    check(faq_editor_import(".") == FAQ_EDITOR_RETURN, "missing import returns");

    /* Block the old category's temporary file to test move rollback. */
    check(faq_append(".", "Food Dormitory", "Rollback question", "Rollback answer") == FAQ_OK,
          "prepare failed move source");
    if (system("mkdir \"Food Dormitory.txt.tmp\"") != 0) {
        fprintf(stderr, "FAIL cannot prepare the isolated rollback obstacle\n");
        return 2;
    }
    check(input_text("3\n3\n1\n\n\nCareer development\n5\n4\n"),
          "prepare failed move input");
    check(faq_editor_menu(".") == FAQ_EDITOR_RETURN, "failed move returns");
    check(list_has("Food Dormitory", 1, 0, "Rollback question"),
          "failed move retains the source");
    check(list_has("Career development", 1, 0, "Updated career question"),
          "failed move restores the destination");
    check(text_in_output("Failed to access FAQ data."), "failed move reports an error");

    fprintf(stderr, "CHECKS %d FAILURES %d\n", checks, failures);
    return failures ? 1 : 0;
}
