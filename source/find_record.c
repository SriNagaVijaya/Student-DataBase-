#include "student.h"

void find_record(const Student *head)
{
    int option, found = 0;
    char key[50];

    if (head == NULL)
    {
        printf("Database is empty.\n");
        return;
    }

    printf("1. Search by Student ID\n");
    printf("2. Search by Name\n");
    printf("Enter option: ");
    scanf("%d", &option);

    if (option == 1)
    {
        printf("Enter Student ID: ");
        scanf("%19s", key);
    }
    else if (option == 2)
    {
        printf("Enter full or partial Name: ");
        scanf(" %49[^\n]", key);
    }
    else
    {
        printf("Invalid option.\n");
        return;
    }

    while (head != NULL)
    {
        if ((option == 1 && strcmp(head->id, key) == 0) ||
            (option == 2 && contains_ignore_case(head->name, key)))
        {
            print_one(head);
            found = 1;
            if (option == 1)
                break;
        }
        head = head->next;
    }

    if (!found)
        printf("No matching student found.\n");
}
