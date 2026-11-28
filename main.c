#include "header.h"
Pat *head = NULL;
int patient_count = 0;
int main(void)
{
	int op,ch,result;

	load_patients();
	
	while(1)
	{
		printf(CYAN"--------------------MENU-----------------\n");
		printf("1.admit patient\n2.display all patient details\n3.treat the patient\n4.display reverse\n5.middle patient\n6.search patient\n7.exit\n");
		printf("enter your choice\n"RESET);
		
		result = scanf("%d", &op);
		if(result == EOF)    //no point displaying the menu again when no more input is available
   		{
			save_records();
   			free_all_patients();
      			return 0;
  		}
		if(result != 1)
		{
    			while((ch = getchar()) != '\n' && ch != EOF);    //dummy while
			printf(RED "Invalid choice! Please enter a number.\n" RESET);
   		 	  continue;
		}	
		while((ch = getchar()) != '\n' && ch != EOF);
	
		switch(op)
		{
			case 1: admit(); break;
			case 2: print();break;
			case 3: treat_patient();break;
			case 4: display_reverse();break;
			case 5: middle_node();break;
			case 6: search_node();break;
			case 7: save_records();free_all_patients();
				 printf("All allocated memory released. Exiting...\n");exit(0);
			default: printf(RED"invalid option\n"RESET);

		}		
	}
}
















