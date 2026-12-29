#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define DB_FILE "database.txt"

typedef struct Student
{
    char id[20];
    char name[50];
    char dob[15];
    float matric;
    int qualification;       /* 1 = Inter, 2 = Diploma */
    float second_marks;
    float graduation;
    char contact[15];
    char email[50];
    struct Student *next;
} Student;

Student *add_record(Student *head);
void print_records(const Student *head);
Student *delete_record(Student *head);
void edit_record(Student *head);
void find_record(const Student *head);
void reverse_records(const Student *head);
void sort_records(Student *head);
void save_records(const Student *head);
Student *load_records(void);
void print_one(const Student *s);
void free_list(Student *head);
int contains_ignore_case(const char *text, const char *pattern);

#endif
