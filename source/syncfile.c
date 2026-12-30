#include "headers.h"

void syncfile()
{
        FILE *fp;
        student *temp;

        fp=fopen("student.ext","rb");
        if(fp==NULL)
        {
                return;
        }
        while(1)
        {
                temp=malloc(sizeof(student));
                if(temp==NULL)
                {
                        printf("Memory allocation failed\n");
                        return;
                }
                if(fread(temp->id,sizeof(temp->id),1,fp)!=1)
                {
                        free(temp);
                        break;
                }
                fread(temp->name,sizeof(temp->name),1,fp);
                fread(&temp->dob,sizeof(temp->dob),1,fp);
                fread(&temp->matriculation,sizeof(temp->matriculation),1,fp);
                fread(&temp->qual,sizeof(temp->qual),1,fp);
                fread(&temp->graduation,sizeof(temp->graduation),1,fp);
                fread(temp->contactno,sizeof(temp->contactno),1,fp);
                fread(temp->emailid,sizeof(temp->emailid),1,fp);

                temp->Next=NULL;

                if(head==NULL)
                {
                        head=temp;
                }
                else
                {
                        student *ptr=head;
                        while(ptr->Next!=NULL)
                        {
                                ptr=ptr->Next;
                        }
                        ptr->Next=temp;
                }
        }
        fclose(fp);
}

