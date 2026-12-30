#ifndef _HEADERS_H_
#define _HEADERS_H_

#include <stdio.h>
#include <stdlib.h>
#include <stdio_ext.h>
#include <string.h>
#include <ctype.h>

struct DOB
{
        int day;
        int month;
        int year;
};
struct Qualification
{
        int choice;
        float percentage;
};
typedef struct Student
{
        char id[20];
        char name[50];

        struct DOB dob;

        float matriculation;
        struct Qualification qual;
        float graduation;

        char contactno[20];
        char emailid[50];

        struct Student *Next;
}student;

extern student *head;

void add_record();
void display_records();
void delete_record();
void edit_record();
void save_records();
void find_record();
void sort_record();
void reverse_record();
void syncfile();

#endif
