#include "student.h"

Student *syncfile(void) {
    FILE *fp = fopen(DB_FILE, "r");
    if (fp == NULL) {
        /* First run: no saved database file exists yet */
        return NULL;
    }

    Student *head = NULL;
    Student *tail = NULL;
    char line[256];
    int loaded_count = 0;

    while (fgets(line, sizeof(line), fp) != NULL) {
        Student *node = (Student *)malloc(sizeof(Student));
        if (node == NULL) {
            printf("Warning: Out of memory while loading database.\n");
            break;
        }

        int q_type = QUAL_INTER;
        float second_val = 0.0f;

        int parsed = sscanf(line,
                            "%19[^|]|%49[^|]|%14[^|]|%f|%d|%f|%f|%14[^|]|%49[^\r\n]",
                            node->id,
                            node->name,
                            node->dob,
                            &node->marks.matric,
                            &q_type,
                            &second_val,
                            &node->marks.graduation,
                            node->contact,
                            node->email);

        if (parsed != 9) {
            free(node);
            continue;
        }

        if (q_type == QUAL_DIPLOMA) {
            node->marks.qual_type = QUAL_DIPLOMA;
            node->marks.second_qual.diploma = second_val;
        } else {
            node->marks.qual_type = QUAL_INTER;
            node->marks.second_qual.inter = second_val;
        }

        node->next = NULL;

        if (head == NULL) {
            head = node;
            tail = node;
        } else {
            tail->next = node;
            tail = node;
        }
        loaded_count++;
    }

    fclose(fp);
    if (loaded_count > 0) {
        printf("Loaded %d existing record(s) from '%s'.\n", loaded_count, DB_FILE);
    }
    return head;
}
