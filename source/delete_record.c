#include "student.h"

Student *delete_record(Student *head)
{
    char id[20];
    Student *current = head;
    Student *previous = NULL;

    if (head == NULL)
    {
        printf("Database is empty.\n");
        return head;
    }

    printf("Enter Student ID to delete: ");
    scanf("%19s", id);

    while (current != NULL && strcmp(current->id, id) != 0)
    {
        previous = current;
        current = current->next;
    }

    if (current == NULL)
    {
        printf("Student ID not found.\n");
        return head;
    }

    if (previous == NULL)
        head = current->next;       /* Delete first node. */
    else
        previous->next = current->next;

    free(current);
    printf("Record deleted successfully.\n");
    return head;
}
