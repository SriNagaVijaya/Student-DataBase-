#include "student.h"

void save(const Student *head) {
    FILE *fp = fopen(DB_FILE, "w");
    if (fp == NULL) {
        printf("Error: Could not open '%s' for writing.\n", DB_FILE);
        return;
    }

    const Student *curr = head;
    int saved_count = 0;

    while (curr != NULL) {
        float second_marks = (curr->marks.qual_type == QUAL_DIPLOMA)
                                 ? curr->marks.second_qual.diploma
                                 : curr->marks.second_qual.inter;

        fprintf(fp, "%s|%s|%s|%.2f|%d|%.2f|%.2f|%s|%s\n",
                curr->id,
                curr->name,
                curr->dob,
                curr->marks.matric,
                curr->marks.qual_type,
                second_marks,
                curr->marks.graduation,
                curr->contact,
                curr->email);

        curr = curr->next;
        saved_count++;
    }

    fclose(fp);
    printf("Saved %d record(s) to '%s' successfully!\n", saved_count, DB_FILE);
}
