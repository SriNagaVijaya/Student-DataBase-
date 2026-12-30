#include "headers.h"

void edit_record()
{
        student *temp=head;
        char id[20];
        int choice;
        if(head==NULL)
        {
                printf("Database is empty\n");
                return;
        }

        printf("Enter student ID: ");
        scanf(" %s",id);

        while(temp!=NULL)
        {
                if(strcmp(temp->id,id)==0)
                {
                        printf("1.Edit ID\n"
                               "2.Edit Name\n"
                               "3.Edit DOB\n"
                               "4.Edit Percentage\n"
                               "5.Edit Contact No\n"
                               "6.Edit Email ID\n");

                        printf("Enter your choice: ");
                        scanf("%d",&choice);

                        switch(choice)
                        {
                                case 1: printf("Enter new ID: ");
                                        scanf("%s",temp->id);
                                        break;
                                case 2: printf("Enter new Name: ");
                                        scanf("%s",temp->name);
                                        break;
                                case 3: printf("Enter new DOB: ");
                                        scanf("%d %d %d",&temp->dob.day,&temp->dob.month,&temp->dob.year);
                                        break;
                                case 4: printf("Enter new Percentage: ");
                                        scanf("%f",&temp->matriculation);
                                        break;
                                case 5: printf("Enter new Contact No: ");
                                        scanf("%s",temp->contactno);
                                        break;
                                case 6: printf("Enter new Email ID: ");
                                        scanf("%s",temp->emailid);
                                        break;
                                default:printf("Invalid choice");
                                        return;
  			}

                }
                temp=temp->Next;
        }
        printf("Student record not found!\n");
}


