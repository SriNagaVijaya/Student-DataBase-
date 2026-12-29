#include "student.h"

void edit_record(Student *head)
{
    char id[20];
    int option;
    Student *current = head;

    if (head == NULL)
    {
        printf("Database is empty.\n");
        return;
    }

    printf("Enter Student ID to edit: ");
    scanf("%s", id);

    while (current != NULL && strcmp(current->id, id) != 0)
        current = current->next;

    if (current == NULL)
    {
        printf("Student ID not found.\n");
        return;
    }

    print_one(current);
    printf("\n1. Name\n2. DOB\n3. Percentages\n4. Contact\n5. Email\n");
    printf("Choose field to edit: ");
    scanf("%d", &option);

    switch (option)
    {
        case 1: printf("Enter new Name: ");
                scanf("%[^\n]s", current->name);
                break;
        case 2: printf("Enter new DOB: ");
                scanf("%s", current->dob);
                break;
        case 3: printf("Enter Matriculation percentage: ");
                scanf("%f", &current->matric);
                printf("Enter 1 for Inter or 2 for Diploma: ");
                scanf("%d", &current->qualification);
                if (current->qualification != 2)
                	current->qualification = 1;
                printf("Enter %s percentage: ",current->qualification == 1 ? "Inter" : "Diploma");
            	scanf("%f", &current->second_marks);
            	printf("Enter Graduation percentage: ");
            	scanf("%f", &current->graduation);
            	break;
        case 4: printf("Enter new Contact: ");
                scanf("%s", current->contact);
                break;
        case 5: printf("Enter new Email: ");
                scanf("%s", current->email);
                break;
        default: printf("Invalid option. No changes made.\n");
                 return;
    }

}
