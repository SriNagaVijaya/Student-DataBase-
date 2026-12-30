#include "headers.h"

void add_record()
{
        student *node;
        node=malloc(sizeof(student));

        if(node==NULL)
        {
                printf("Memory allocation failed\n");
                return;
        }

        printf("Enter student ID: ");
        scanf("%s",node->id);

        student *temp=head;
        while(temp!=NULL)
        {
                if(strcmp(temp->id,node->id)==0)
                {
                        printf("Duplicate ID not allowed\n");
                        free(node);
                        return;
                }
                temp=temp->Next;
        }

        printf("Enter Student Name: ");
        scanf("%s",node->name);

        printf("Enter DOB (DD-MM-YYYY): ");
        scanf("%d",&node->dob.day);
        scanf("%d",&node->dob.month);
        scanf("%d",&node->dob.year);

        __fpurge(stdin);

        printf("Enter Matriculation Percentage: ");
        scanf("%f",&node->matriculation);

        printf("Choose 1.Inter 2.Diploma ");
        scanf(" %d",&node->qual.choice);
        if(node->qual.choice==1)
        {
                printf("Enter Intermediate Percentage: ");
		scanf("%f",&node->qual.percentage);
        }
        else if(node->qual.choice==2)
        {
                printf("Enter Diploma Percentage: ");
                scanf("%f",&node->qual.percentage);
        }
        else
        {
                printf("Invalid qualification\n");
                free(node);
                return;
        }

        printf("Enter Graduation Percentage: ");
        scanf("%f",&node->graduation);

        printf("Enter Contact Number: ");
        scanf("%s",node->contactno);

        printf("Enter Email ID: ");
        scanf("%s",node->emailid);

        node->Next=NULL;

        if(head==NULL)                                    //adding at end
                head=node;
        else
        {
                temp=head;
                while(temp->Next!=NULL)
                {
                        temp=temp->Next;
                }
                temp->Next=node;
        }

        printf("Student Record Added Successfully\n");
        printf("-----------------------------------------");
}

