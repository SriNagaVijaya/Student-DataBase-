#include "student.h"
#include <stdio_ext.h>

void show_menu(void)
{
    printf("\n---------- MENU ----------\n");
    printf("a/A : Add a new student record\n");
    printf("p/P : Print the records from database\n");
    printf("s/S : Save database in a file\n");
    printf("d/D : Delete a record\n");
    printf("e/E : Edit a record\n");
    printf("f/F : Find a student\n");
    printf("r/R : Reverse the records of current display\n");
    printf("o/O : Sort records by name\n");
    printf("q/Q : Quit from app\n");
    printf("\n");
}

int main(void)
{
    Student *head = load_records();
    char choice;

    while (1)
    {
        show_menu();
        printf("Enter your choice: ");
        scanf("%c",&choice);
	__fpurge(stdin);

	choice =(char)tolower((unsigned char)choice);

        switch (choice)
        {
            case 'a': head = add_record(head);
                      break;
            case 'p': print_records(head);
                      break;
            case 's': save_records(head);
                      break;
            case 'd': head = delete_record(head);
                      break;
            case 'e': edit_record(head);
                      break;
            case 'f': find_record(head);
                      break;
            case 'r': reverse_records(head);
                      break;
            case 'o': sort_records(head);
                      break;
            case 'q': free_list(head);
	    	      printf("Existing Student Database.\n");
		      return 0;
            default: printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
