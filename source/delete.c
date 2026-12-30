#include "headers.h"

void delete_record()
{
        student *temp=head;
        student *prev=NULL;
        char id[20];
        if(head==NULL)
        {
                printf("Student database is empty\n");
                return;
        }

        printf("Enter id to delete record: ");
        scanf(" %s",id);
        while(temp!=NULL && strcmp(temp->id,id)!=0)
        {
                prev=temp;
                temp=temp->Next;
        }
        if(temp==NULL)
        {
                printf("Student record not found!\n");
                return;
        }
        if(prev==NULL)
                head=temp->Next;
        else
                prev->Next=temp->Next;
        free(temp);

        printf("Student record deleted successfully!\n");
}

