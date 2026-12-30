#include "headers.h"

void reverse_record()
{
    student *current=head;
    student *prev=NULL;
    student *next=NULL;

    if(head==NULL)
    {
        printf("Database is empty\n");
        return;
    }

    // Reverse the linked list
    while(current!=NULL)
    {
        next=current->Next;
        current->Next=prev;
        prev=current;
        current=next;
    }

    head=prev;

    printf("\nRecords in Reverse Order:\n");

    display_records();

    // Restore original linked list
    current=head;
    prev=NULL;
    next=NULL;

    while(current!=NULL)
    {
        next=current->Next;
        current->Next=prev;
        prev=current;
        current=next;
    }

    head=prev;

    printf("\nOriginal order restored!\n");
}

