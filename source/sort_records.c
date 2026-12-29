#include "student.h"

/* Swap all student information except the next pointer. */
static void swap_student_data(Student *a, Student *b)
{
    Student temp;

    strcpy(temp.id, a->id);
    strcpy(temp.name, a->name);
    strcpy(temp.dob, a->dob);
    temp.matric = a->matric;
    temp.qualification = a->qualification;
    temp.second_marks = a->second_marks;
    temp.graduation = a->graduation;
    strcpy(temp.contact, a->contact);
    strcpy(temp.email, a->email);

    strcpy(a->id, b->id);
    strcpy(a->name, b->name);
    strcpy(a->dob, b->dob);
    a->matric = b->matric;
    a->qualification = b->qualification;
    a->second_marks = b->second_marks;
    a->graduation = b->graduation;
    strcpy(a->contact, b->contact);
    strcpy(a->email, b->email);

    strcpy(b->id, temp.id);
    strcpy(b->name, temp.name);
    strcpy(b->dob, temp.dob);
    b->matric = temp.matric;
    b->qualification = temp.qualification;
    b->second_marks = temp.second_marks;
    b->graduation = temp.graduation;
    strcpy(b->contact, temp.contact);
    strcpy(b->email, temp.email);
}

void sort_records(Student *head)
{
    Student *i, *j;

    if (head == NULL || head->next == NULL)
    {
        printf("Not enough records to sort.\n");
        return;
    }

    /* Bubble sort compares neighbouring student names. */
    for (i = head; i != NULL; i = i->next)
    {
        for (j = head; j->next != NULL; j = j->next)
        {
            if (strcmp(j->name, j->next->name) > 0)
                swap_student_data(j, j->next);
        }
    }

    printf("Records sorted alphabetically by name.\n");
}
