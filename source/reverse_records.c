#include "student.h"

static void display_reverse_recursive(const Student *node, int *count) {
    if (node == NULL) {
        return;
    }

    display_reverse_recursive(node->next, count);
    print_single_student(node);
    (*count)++;
}

void reverse_records(const Student *head) {
    if (head == NULL) {
        printf("\nDatabase is currently empty.\n");
        return;
    }

    int count = 0;
    printf("\n======== STUDENT RECORDS (REVERSED VIEW) ========\n");
    display_reverse_recursive(head, &count);
    printf("--------------------------------------------------\n");
    printf("Total records displayed: %d (Database file unchanged)\n", count);
}
