#include "student.h"

void print_records(const Student *head) {
    if (head == NULL) {
        printf("\nDatabase is currently empty.\n");
        return;
    }

    printf("\n============== STUDENT RECORDS ==============\n");
    const Student *curr = head;
    int count = 0;

    while (curr != NULL) {
        print_single_student(curr);
        curr = curr->next;
        count++;
    }

    printf("--------------------------------------------------\n");
    printf("Total records: %d\n", count);
}
