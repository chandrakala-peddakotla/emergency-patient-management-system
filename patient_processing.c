#include "header.h"
//search node
void search_node(void)
{
	if(head==0)
	{
		printf(REDBLINK"No patients found. Queue is empty\n"RESET);
		return;
	}
	int idno;
	printf("enter patient id to search : ");
	if(scanf("%d",&idno)!=1)
	{
		int ch;
   		while((ch=getchar())!='\n' && ch!=EOF);
		printf(RED"invalid entry\n"RESET);
		return;
	}
	Pat *t=head;
	while(t)
	{
		if(t->id==idno)
		{
			printf("%d %s %d %d\n",t->id,t->name,t->age,t->score);	
			return;
		}
		t=t->next;
	}
	printf(RED"Patient not found with idno %d\n"RESET,idno);
}
//insert_by_priority
void insert_by_priority(Pat *new)
{
    Pat *temp, *prev;

    new->next = NULL;

    if (head == NULL || new->score > head->score ||
        (new->score == head->score && new->age > head->age))
    {
        new->next = head;
        head = new;
    }
    else
    {
        prev = head;
        temp = head->next;

        while (temp && (temp->score > new->score || (temp->score == new->score && temp->age > new->age) || ( temp->score==new->score && temp->age == new->age)))
        {
            prev = temp;
            temp = temp->next;
        }

        new->next = temp;
        prev->next = new;
    }

    patient_count++;
}

//print or display list
void print(void)
{
	Pat *t=head;
	if(head==0)
	{
		printf(REDBLINK"************No Patients found*************\n"RESET);
		return;
	}
	else
	{
		printf("--------------------------------\n");
		printf(GREEN"ID	NAME	AGE	SCORE\n");
		while(t)
		{
			printf("%d	%s	%d	%d\n",t->id,t->name,t->age,t->score);
			t=t->next;
		} 
		printf(RESET"--------------------------------\n");
	}
	printf("Total Patient count in the hospital is %d\n",patient_count);
}

//treat patient
void treat_patient(void)
{
	Pat *t=head;
	if(head==0)
	{
		printf(REDBLINK"no patients to treat\n"RESET);
		return;
	}
	if (record_treatment(head) == 0)
    	{
       		printf("Treatment history update failed.\n");
        	printf("Patient remains in the active queue.\n");
        	return;
    	}
	head=head->next;
	printf("patient %d has completed treatment\n",t->id);
	
	free(t);
	patient_count--;
	save_records();
}

//display reverse list
void display_reverse(void)
{
	if(head==0)
	{
		printf(REDBLINK"No patients found\n"RESET);
		return;
	}
	
	Pat *prev,*next,*current;
	prev=next=NULL;
	current=head;
	while(current)
	{
		next=current->next;
		current->next=prev;		
		prev=current;
		current=next;
	}
	head=prev;	
	printf("reversed successfully\n");
	print();
	
	prev=next=NULL;
	current=head;
	while(current)
	{
		next=current->next;
		current->next=prev;		
		prev=current;
		current=next;
	}
	head=prev;
} 

//middle node 
void middle_node(void)
{
	if(head==NULL)
	{
		printf(REDBLINK"No patients found. Queue is empty\n"RESET);
		return;
	}
	Pat *slow,*fast;
	slow=head;
	fast=head;
	while(fast && fast->next)
	{
		slow=slow->next;
		fast=fast->next->next;
	}
	printf(GREEN"middle patient details: id : %d  name : %s  age: %d  score : %d\n"RESET,slow->id,slow->name,slow->age,slow->score);
}

//free all patients memory
void free_all_patients(void)
{
	Pat *current=head,*next;
	while(current)
	{
		next=current->next;
		free(current);
		current=next;
	}
	head=NULL;
	patient_count=0;
}


