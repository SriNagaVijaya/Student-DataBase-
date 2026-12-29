#include "student.h"

Student *load_records(void)
{
    FILE *fp = fopen(DB_FILE, "r");
    Student *head = NULL, *tail = NULL, *node;
    char line[300];
    int count = 0;

    if (fp == NULL)
        return NULL; /* The database file may not exist on first run. */

    while (fgets(line, sizeof(line), fp) != NULL)
    {
        node = malloc(sizeof(Student));
        if (node == NULL)
        {
            printf("Not enough memory to load remaining records.\n");
            break;
        }

        if (sscanf(line,
                   "%[^\n]s|%[^\n]s|%[^\n]s|%f|%d|%f|%f|%[^\n]s|%[^\n]s",
                   node->id, node->name, node->dob, &node->matric,
                   &node->qualification, &node->second_marks,
                   &node->graduation, node->contact, node->email) != 9)
        {
            free(node);
            continue; /* Ignore an incorrectly formatted line. */
        }

        node->next = NULL;

        if (head == NULL)
            head = tail = node;
        else
        {
            tail->next = node;
            tail = node;
        }
        count++;
    }

    fclose(fp);
    if (count > 0)
        printf("%d record(s) loaded from %s.\n", count, DB_FILE);

    return head;
}
