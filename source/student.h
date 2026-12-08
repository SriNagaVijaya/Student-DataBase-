#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DB_FILE "database.txt"

/* Qualification type paired with the union below */
typedef enum {
    QUAL_INTER = 1,
    QUAL_DIPLOMA = 2
} QualType;

/* Edit sub-menu choices */
typedef enum {
    EDIT_NAME = 1,
    EDIT_DOB,
    EDIT_PERCENTAGE,
    EDIT_CONTACT,
    EDIT_EMAIL
} EditOption;

/* A student holds either Inter OR Diploma marks */
typedef union {
    float inter;
    float diploma;
} SecondQualMarks;

typedef struct {
    float matric;
    QualType qual_type;
    SecondQualMarks second_qual;
    float graduation;
} Marks;

/* Singly Linked List (SLL) Node */
typedef struct Student {
    char id[20];
    char name[50];
    char dob[15];
    Marks marks;
    char contact[15];
    char email[50];
    struct Student *next;
} Student;

/* Input & display helpers (utils.c) */
void read_line(const char *prompt, char *buffer, int size);
int read_int(const char *prompt);
float read_float(const char *prompt);
int contains_ignore_case(const char *text, const char *pattern);
void print_single_student(const Student *s);
void free_list(Student *head);

/* Core database operations (one file per task) */
Student *add_record(Student *head);
void print_records(const Student *head);
void find_record(const Student *head);
void edit_record(Student *head);
Student *delete_record(Student *head);
void reverse_records(const Student *head);
void save(const Student *head);
Student *syncfile(void);

#endif /* STUDENT_H */
