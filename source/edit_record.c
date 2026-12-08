#include "student.h"

void edit_record(Student *head) {
    if (head == NULL) {
        printf("\nDatabase is currently empty.\n");
        return;
    }

    char target_id[20];
    read_line("\nEnter Student ID to edit: ", target_id, sizeof(target_id));

    Student *curr = head;
    while (curr != NULL && strcmp(curr->id, target_id) != 0) {
        curr = curr->next;
    }

    if (curr == NULL) {
        printf("No record found with Student ID '%s'.\n", target_id);
        return;
    }

    printf("\nRecord found:\n");
    print_single_student(curr);

    printf("\n--- Edit Sub-Menu ---\n");
    printf("1) Name\n");
    printf("2) D.O.B\n");
    printf("3) Percentage (Marks)\n");
    printf("4) Contact Number\n");
    printf("5) Email ID\n");

    int choice = read_int("What would you like to edit? ");

    switch (choice) {
        case EDIT_NAME:
            read_line("Enter new Name: ", curr->name, sizeof(curr->name));
            break;

        case EDIT_DOB:
            read_line("Enter new D.O.B (DD/MM/YYYY): ", curr->dob, sizeof(curr->dob));
            break;

        case EDIT_PERCENTAGE: {
            curr->marks.matric = read_float("Enter new Matriculation %: ");
            int q = read_int("Qualification (1 for Inter, 2 for Diploma): ");
            if (q == QUAL_DIPLOMA) {
                curr->marks.qual_type = QUAL_DIPLOMA;
                curr->marks.second_qual.diploma = read_float("Enter new Diploma %: ");
            } else {
                curr->marks.qual_type = QUAL_INTER;
                curr->marks.second_qual.inter = read_float("Enter new Inter %: ");
            }
            curr->marks.graduation = read_float("Enter new Graduation %: ");
            break;
        }

        case EDIT_CONTACT:
            read_line("Enter new Contact Number: ", curr->contact, sizeof(curr->contact));
            break;

        case EDIT_EMAIL:
            read_line("Enter new Email ID: ", curr->email, sizeof(curr->email));
            break;

        default:
            printf("Invalid choice. No changes made.\n");
            return;
    }

    printf("Record updated successfully! Remember to save (s/S) to keep changes.\n");
}
