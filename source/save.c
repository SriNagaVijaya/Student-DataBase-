#include "student.h"

void save_records(const Student *head)
{
    FILE *fp = fopen(DB_FILE, "w");
    int count = 0;

    if(fp == NULL)
    {
        printf("Unable to open %s for saving.\n", DB_FILE);
        return;
    }

    while(head != NULL)
    {
        fprintf(fp, "%s|%s|%s|%.2f|%d|%.2f|%.2f|%s|%s\n",
                head->id, head->name, head->dob, head->matric,
                head->qualification, head->second_marks,
                head->graduation, head->contact, head->email);
        count++;
        head = head->next;
    }

    fclose(fp);
    printf("%d record(s) saved in %s.\n", count, DB_FILE);
}
