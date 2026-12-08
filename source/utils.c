#include "student.h"
#include <ctype.h>

void read_line(const char *prompt, char *buffer, int size) {
    if (size <= 0) {
        return;
    }
    buffer[0] = '\0';

    printf("%s", prompt);
    if (fgets(buffer, size, stdin) != NULL) {
        size_t len = strlen(buffer);
        if (len > 0 && buffer[len - 1] == '\n') {
            buffer[len - 1] = '\0';
        } else {
            /* Discard any extra characters left in stdin */
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* drain buffer */
            }
        }
        buffer[strcspn(buffer, "\r")] = '\0';
    }
}

int read_int(const char *prompt) {
    char buf[64];
    int value = 0;

    while (1) {
        read_line(prompt, buf, sizeof(buf));
        if (feof(stdin) && buf[0] == '\0') {
            return 0;
        }
        if (sscanf(buf, "%d", &value) == 1) {
            return value;
        }
        printf("  Invalid input. Please enter a valid number.\n");
    }
}

float read_float(const char *prompt) {
    char buf[64];
    float value = 0.0f;

    while (1) {
        read_line(prompt, buf, sizeof(buf));
        if (feof(stdin) && buf[0] == '\0') {
            return 0.0f;
        }
        if (sscanf(buf, "%f", &value) == 1) {
            return value;
        }
        printf("  Invalid input. Please enter a valid percentage.\n");
    }
}

int contains_ignore_case(const char *text, const char *pattern) {
    if (*pattern == '\0') {
        return 1;
    }
    for (const char *t = text; *t != '\0'; t++) {
        const char *t_ptr = t;
        const char *p_ptr = pattern;
        while (*t_ptr != '\0' && *p_ptr != '\0' &&
               tolower((unsigned char)*t_ptr) == tolower((unsigned char)*p_ptr)) {
            t_ptr++;
            p_ptr++;
        }
        if (*p_ptr == '\0') {
            return 1;
        }
    }
    return 0;
}

void print_single_student(const Student *s) {
    const char *qual_label = (s->marks.qual_type == QUAL_DIPLOMA) ? "Diploma" : "Inter";
    float qual_score = (s->marks.qual_type == QUAL_DIPLOMA)
                           ? s->marks.second_qual.diploma
                           : s->marks.second_qual.inter;

    printf("--------------------------------------------------\n");
    printf("Student ID  : %s\n", s->id);
    printf("Name        : %s\n", s->name);
    printf("D.O.B       : %s\n", s->dob);
    printf("Marks (%%)   : Matric: %.2f%% | %s: %.2f%% | Graduation: %.2f%%\n",
           s->marks.matric, qual_label, qual_score, s->marks.graduation);
    printf("Contact     : %s\n", s->contact);
    printf("Email ID    : %s\n", s->email);
}

void free_list(Student *head) {
    Student *temp = NULL;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}
