#include "headers.h"

void sort_record()
{
    student *temp;
    student *ptr;
    student *min;
    //student *last = NULL;

    if(head==NULL)
    {
        printf("Database is empty\n");
        return;
    }

    for(temp=head;temp->Next!=NULL;temp=temp->Next)
    {
        min=temp;

        for(ptr=temp->Next;ptr!=NULL;ptr=ptr->Next)
        {
            if(strcmp(ptr->id,min->id)<0)
            {
                min=ptr;
            }
        }

        if(min!=temp)
        {
            char id[20],name[50],contact[20],email[50];
            struct DOB dob;
            struct Qualification qual;
            float matriculation,graduation;

            strcpy(id,temp->id);
            strcpy(temp->id,min->id);
            strcpy(min->id,id);

            strcpy(name,temp->name);
            strcpy(temp->name,min->name);
            strcpy(min->name,name);

            dob=temp->dob;
            temp->dob=min->dob;
            min->dob=dob;

            matriculation=temp->matriculation;
            temp->matriculation=min->matriculation;
            min->matriculation=matriculation;

            qual=temp->qual;
            temp->qual=min->qual;
	    min->qual=qual;

            graduation=temp->graduation;
            temp->graduation=min->graduation;
            min->graduation=graduation;

            strcpy(contact,temp->contactno);
            strcpy(temp->contactno,min->contactno);
            strcpy(min->contactno,contact);

            strcpy(email,temp->emailid);
            strcpy(temp->emailid,min->emailid);
            strcpy(min->emailid,email);
        }
    }

    printf("Records Sorted Successfully!\n");
}

