#include "student.h"
#include <ctype.h>
#include <stdio.h>

static void show_menu(void) {
    printf("\n--------------- MENU ---------------\n");
    printf("a/A : Add a new student record\n");
    printf("p/P : Print the records from database\n");
    printf("s/S : Save the database in a file\n");
    printf("d/D : Delete a record\n");
    printf("e/E : Edit a record\n");
    printf("f/F : Find a student\n");
    printf("r/R : Reverse the records of current display\n");
    printf("q/Q : Quit from app\n");
    printf("------------------------------------\n");
}

int main(void) {
    Student *head = syncfile();
    char input[16];
    char choice;

    printf("Welcome to the Student Database Management System.\n");

    while (1) {
        show_menu();
        read_line("Enter your choice: ", input, sizeof(input));

        if (feof(stdin) && input[0] == '\0') {
            free_list(head);
            printf("\nEnd of input reached. Exiting Student Database.\n");
            return 0;
        }

        choice = (char)tolower((unsigned char)input[0]);

        switch (choice) {
            case 'a':
                head = add_record(head);
                break;
            case 'p':
                print_records(head);
                break;
            case 's':
                save(head);
                break;
            case 'd':
                head = delete_record(head);
                break;
            case 'e':
                edit_record(head);
                break;
            case 'f':
                find_record(head);
                break;
            case 'r':
                reverse_records(head);
                break;
            case 'q':
                free_list(head);
                printf("Exiting Student Database.\n");
                return 0;
            default:
                printf("Invalid choice. Please select a valid option from the menu.\n");
                break;
        }
    }

    return 0;
}
