#include "student.h"

void find_record(const Student *head) {
    if (head == NULL) {
        printf("\nDatabase is currently empty.\n");
        return;
    }

    printf("\n--- Find Student ---\n");
    printf("1) Search by Student ID\n");
    printf("2) Search by Name\n");
    int option = read_int("Select search method: ");

    char query[50];
    int found = 0;
    const Student *curr = head;

    if (option == 1) {
        read_line("Enter Student ID: ", query, sizeof(query));
        while (curr != NULL) {
            if (strcmp(curr->id, query) == 0) {
                print_single_student(curr);
                found = 1;
                break; /* IDs are unique */
            }
            curr = curr->next;
        }
    } else if (option == 2) {
        read_line("Enter Name (full or partial): ", query, sizeof(query));
        while (curr != NULL) {
            if (contains_ignore_case(curr->name, query)) {
                print_single_student(curr);
                found = 1;
            }
            curr = curr->next;
        }
    } else {
        printf("Invalid search option.\n");
        return;
    }

    if (!found) {
        printf("No matching student record found.\n");
    } else {
        printf("--------------------------------------------------\n");
    }
}
