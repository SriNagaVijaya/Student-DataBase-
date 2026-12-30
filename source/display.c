#include "headers.h"

void display_records()
{
        student *temp=head;

        if(head==NULL)
        {
                printf("Database is empty\n");
                return;
        }

        while(temp!=NULL)
        {
                printf("Student ID: %s\n",temp->id);
                printf("Student Name: %s\n",temp->name);

                printf("Student DOB: %d-%d-%d\n",temp->dob.day,temp->dob.month,temp->dob.year);
                printf("Matriculation: %.2f\n",temp->matriculation);
                if((temp->qual.choice)==1)
                        printf("Intermediate: %.2f\n",temp->qual.percentage);
                else
                        printf("Diploma: %.2f\n",temp->qual.percentage);
                printf("Graduation: %.2f\n",temp->graduation);

                printf("Contact No: %s\n",temp->contactno);
                printf("Emain ID: %s\n",temp->emailid);

                printf("\n-----------------------------------------\n");

                temp=temp->Next;
        }
}

