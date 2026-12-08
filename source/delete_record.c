#include "student.h"

Student *delete_record(Student *head) {
    if (head == NULL) {
        printf("\nDatabase is currently empty.\n");
        return NULL;
    }

    char target_id[20];
    read_line("\nEnter Student ID to delete: ", target_id, sizeof(target_id));

    Student *curr = head;
    Student *prev = NULL;

    while (curr != NULL && strcmp(curr->id, target_id) != 0) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("No record found with Student ID '%s'.\n", target_id);
        return head;
    }

    if (prev == NULL) {
        /* Deleting the head node */
        head = curr->next;
    } else {
        /* Bypassing a middle or tail node */
        prev->next = curr->next;
    }

    free(curr);
    printf("Student '%s' deleted successfully!\n", target_id);
    return head;
}
