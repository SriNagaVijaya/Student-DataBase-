#include "student.h"

static int is_duplicate_id(const Student *head, const char *id) {
    const Student *curr = head;
    while (curr != NULL) {
        if (strcmp(curr->id, id) == 0) {
            return 1;
        }
        curr = curr->next;
    }
    return 0;
}

Student *add_record(Student *head) {
    Student *new_node = (Student *)malloc(sizeof(Student));
    if (new_node == NULL) {
        printf("Error: Memory allocation failed.\n");
        return head;
    }

    printf("\n--- Add New Student Record ---\n");
    read_line("Student ID (e.g., V24HE2A1): ", new_node->id, sizeof(new_node->id));

    if (strlen(new_node->id) == 0) {
        printf("Error: Student ID cannot be empty.\n");
        free(new_node);
        return head;
    }

    if (is_duplicate_id(head, new_node->id)) {
        printf("Error: Student ID '%s' already exists. Duplicate IDs are not permitted.\n",
               new_node->id);
        free(new_node);
        return head;
    }

    read_line("Student Name              : ", new_node->name, sizeof(new_node->name));
    read_line("Date of Birth (DD/MM/YYYY): ", new_node->dob, sizeof(new_node->dob));

    new_node->marks.matric = read_float("Matriculation Percentage  : ");

    int qual_choice = read_int("Second Qualification (1 for Inter, 2 for Diploma): ");
    if (qual_choice == QUAL_DIPLOMA) {
        new_node->marks.qual_type = QUAL_DIPLOMA;
        new_node->marks.second_qual.diploma = read_float("Diploma Percentage        : ");
    } else {
        new_node->marks.qual_type = QUAL_INTER;
        new_node->marks.second_qual.inter = read_float("Inter Percentage          : ");
    }

    new_node->marks.graduation = read_float("Graduation Percentage     : ");

    read_line("Contact Number            : ", new_node->contact, sizeof(new_node->contact));
    read_line("Email ID                  : ", new_node->email, sizeof(new_node->email));

    new_node->next = NULL;

    /* Append at the end so records remain in insertion order */
    if (head == NULL) {
        printf("Record added successfully!\n");
        return new_node;
    }

    Student *curr = head;
    while (curr->next != NULL) {
        curr = curr->next;
    }
    curr->next = new_node;

    printf("Record added successfully!\n");
    return head;
}
