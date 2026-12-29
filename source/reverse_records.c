#include "student.h"

static void reverse_print(const Student *node)
{
    if (node == NULL)
        return;

    reverse_print(node->next);
    print_one(node);
}

void reverse_records(const Student *head)
{
    if (head == NULL)
    {
        printf("Database is empty.\n");
        return;
    }

    printf("\nRecords in reverse order:\n");
    reverse_print(head);
}
