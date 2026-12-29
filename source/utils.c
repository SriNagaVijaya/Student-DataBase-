#include "student.h"

/* Return 1 if pattern occurs in text, ignoring uppercase/lowercase. */
int contains_ignore_case(const char *text, const char *pattern)
{
    size_t i, j;

    if(*pattern == '\0')
        return 1;

    for(i = 0; text[i] != '\0'; i++)
    {
        for(j = 0; pattern[j] != '\0' &&
                    text[i + j] != '\0' &&
                    tolower((unsigned char)text[i + j]) ==
                    tolower((unsigned char)pattern[j]); j++);

        if(pattern[j] == '\0')
            return 1;
    }
    return 0;
}

/* Release every dynamically allocated linked-list node. */
void free_list(Student *head)
{
    Student *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}
