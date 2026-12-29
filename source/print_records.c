#include "student.h"

void print_one(const Student *s)
{
    printf("\n--------------------------------------\n");
    printf("Student ID       : %s\n", s->id);
    printf("Student Name     : %s\n", s->name);
    printf("Date of Birth    : %s\n", s->dob);
    printf("Matriculation    : %.2f\n", s->matric);

    if (s->qualification == 1)
        printf("Inter        : %.2f\n", s->second_marks);
    else
        printf("Diploma      : %.2f\n", s->second_marks);

    printf("Graduation       : %.2f\n", s->graduation);
    printf("Contact Number   : %s\n", s->contact);
    printf("Email ID         : %s\n", s->email);
}

void print_records(const Student *head)
{
    int count = 0;

    if (head == NULL)
    {
        printf("Database is empty.\n");
        return;
    }

    while (head != NULL)
    {
        print_one(head);
        count++;
        head = head->next;
    }

    printf("Total students: %d\n", count);
}
