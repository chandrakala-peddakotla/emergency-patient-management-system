#include "header.h"
void admit(void)
{
	if(patient_count>=10000)
	{
		printf("Patients limit reached.sorry please go to the another hospital..!\n");
		return; 
	}

	Pat *new,*t;
//allocating memory
	new=malloc(sizeof(Pat));      
	if(new==NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}
	
//read patient details
	printf("enter patient details: patient id , name , age, and criticality score\n");
	if(scanf("%d%29s%d%d",&new->id,new->name,&new->age,&new->score)!=4 || new->id<=0 || new->age <=0 )
	{
		printf(RED"invalid input\n"RESET);
		free(new);
		return;
	}
	new->next=NULL;

//check duplicate patient id
	t=head;
	while(t)   // checking if duplicate details exist
     	{
		if(t->id==new->id )
		{
			printf(RED"Patient with this id already registered.please use another unique id\n"RESET);
			free(new);
			return;
		}
		t=t->next;
	}
	if (patient_id_in_history(new->id))
	{
    		printf(RED"Patient ID already exists in treatment history.please use another unique id\n"RESET);
    		free(new);
   		return;
	}
	
	insert_by_priority(new);
	save_records();
	printf(GREEN"Patient registered successfully and records updated\n"RESET);
}
