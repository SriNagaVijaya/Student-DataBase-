#include "headers.h"

void find_record()
{
        student *temp=head;
        char id[20];
        if(head==NULL)
        {
                printf("Database is empty\n");
                return;
        }
        printf("Enter student id to find record: ");
        scanf(" %s",id);

        while(temp!=NULL)
        {
                if(strcmp(temp->id,id)==0)
                {
                        printf("Student record found!\n");
                        printf("-------------------------------------------\n");
                        printf("ID: %s\n",temp->id);
                        printf("Name: %s\n",temp->name);
                        printf("DOB: %d-%d-%d\n",temp->dob.day,temp->dob.month,temp->dob.year);
                        printf("Matriculation: %.2f\n",temp->matriculation);
                        if((temp->qual.choice)==0)
                                printf("Intermediate: %.2f\n",temp->qual.percentage);
                        else
                                printf("Diploma: %.2f\n",temp->qual.percentage);
                        printf("Graduation: %.2f\n",temp->graduation);
                        printf("Contact No: %s\n",temp->contactno);
                        printf("Email ID: %s\n",temp->emailid);

                }
                temp=temp->Next;
        }
        printf("Student record not found!\n");
}

