#include "headers.h"
student *head=NULL;

int main()
{
	char choice;
	syncfile();

	while(1)
	{
		printf("\n----------------- MENU ------------------\n");
		printf("A/a -Add Record\n"
		       "P/p -Display Records\n"
		       "S/s -Save Records\n"
		       "D/d -Delete Record\n"
		       "E/e -Edit Records\n"
		       "F/f -Find Records\n"
		       "R/r -Reverse Records\n"
		       "H/h -Sort Records\n"
		       "Q/q -Quit\n");
		printf("\n");
		printf("Enter your choice: ");
		__fpurge(stdin);
		scanf("%c", &choice);
		printf("\n");

		choice=(char)tolower((unsigned char)choice);
		switch(choice)
		{
			case 'a' :add_record();
				  break;
			case 'p' :display_records();
				  break;
			case 's' :save_records();
				  break;
			case 'd' :delete_record();
				  break;
			case 'e' :edit_record();
				  break;
			case 'f' :find_record();
				  break;
			case 'r' :reverse_record();
				  break;
			case 'h' :sort_record();
				  break;
			case 'q' :return 0;
			default :printf("Invalid choice\n");
				 break;
		}
	}
	return 0;
}	
				 		  
