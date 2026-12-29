#include "student.h"

Student *add_record(Student *head)
{
    Student *node = malloc(sizeof(Student));
    Student *temp;

    if (node == NULL)
    {
        printf("Memory allocation failed.\n");
        return head;
    }

    printf("\nEnter Student ID: ");
    scanf("%s", node->id);

    /* Check whether this ID is already present or not. */
    temp = head;
    while (temp != NULL)
    {
        if (strcmp(temp->id, node->id) == 0)
        {
            printf("Duplicate ID. Record was not added.\n");
            free(node);
            return head;
        }
        temp = temp->next;
    }

    printf("Enter Student Name: ");
    scanf("%[^\n]s", node->name);

    printf("Enter DOB (DD/MM/YYYY): ");
    scanf("%s", node->dob);

    printf("Enter Matriculation percentage: ");
    scanf("%f", &node->matric);

    printf("Enter 1 for Inter or 2 for Diploma: ");
    scanf("%d", &node->qualification);
    if (node->qualification != 2)
        node->qualification = 1;

    if (node->qualification == 1)
        printf("Enter Inter percentage: ");
    else
        printf("Enter Diploma percentage: ");
    scanf("%f", &node->second_marks);

    printf("Enter Graduation percentage: ");
    scanf("%f", &node->graduation);

    printf("Enter Contact Number: ");
    scanf("%s", node->contact);

    printf("Enter Email ID: ");
    scanf("%s", node->email);

    node->next = NULL;

    /* Add the new node at the end of the linked list. */
    if (head == NULL)
        head = node;
    else
    {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = node;
    }

    printf("Student record added successfully.\n");
    return head;
}
