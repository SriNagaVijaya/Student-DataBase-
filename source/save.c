#include "headers.h"

void save_records()
{
        student *temp=head;
        FILE *fp;
        fp=fopen("student.ext","wb");
        if(fp==NULL)
        {
                perror("fopen");
                return;
        }
        while(temp!=NULL)
        {
                fwrite(temp->id,sizeof(temp->id),1,fp);
                fwrite(temp->name,sizeof(temp->name),1,fp);
                fwrite(&temp->dob,sizeof(temp->dob),1,fp);
                fwrite(&temp->matriculation,sizeof(float),1,fp);
                fwrite(&temp->qual,sizeof(float),1,fp);
                fwrite(&temp->graduation,sizeof(float),1,fp);
                fwrite(temp->contactno,sizeof(temp->contactno),1,fp);
                fwrite(temp->emailid,sizeof(temp->emailid),1,fp);

                temp=temp->Next;

        }
        fclose(fp);
        printf("Records saved successfully!\n");
}

