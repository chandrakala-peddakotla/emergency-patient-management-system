#include "header.h"
//load patients
void load_patients(void)
{
	FILE *fp=fopen("patient_records.txt","r");
	if(fp==0)
	{
		printf("file not present\n");
		return;
	}
	Pat *new;
	int result;
	while(1)
	{
		new=malloc(sizeof(Pat));
		if(new==NULL)
		{
			printf("Memory allocation failed.\n");
            		break;
		}	
		result=fscanf(fp,"%d,%29[^,],%d,%d",&new->id,new->name,&new->age,&new->score);

		if(result==EOF)
		{
			free(new);
			break;
		}

		if (result != 4)
       		{
            		printf("Invalid record found in file.\n");
            		free(new);
            		break;
       	 	}

        	if (new->id <= 0 || new->age <= 0)
        	{
            		printf("Invalid patient record skipped.\n");
            		free(new);
            		continue;
        	}

        	new->next = NULL;

        	insert_by_priority(new);
    	}
	fclose(fp);
    	printf("Patient records loaded successfully.\n");
	
}
//save records
void save_records(void)
{
	Pat *t=head;
	FILE *fp=fopen("patient_records.txt","w");
	if(fp==0)
	{
		printf("file is not present\n");	
		return;
	}
	while(t)
	{
		fprintf(fp,"%d,%s,%d,%d\n",t->id,t->name,t->age,t->score);
		t=t->next;
	}
	fclose(fp);
	//printf("Patient records saved successfully.\n");
}
//record treatment completed details in file
int record_treatment(Pat *patient)
{
    FILE *fp = fopen("treatment_history.txt", "a");
    if (fp == NULL)
    {
        printf("Unable to open treatment history file.\n");
        return 0;
    }

    if (fprintf(fp, "%d,%s,%d,%d\n",patient->id,patient->name,patient->age,patient->score) < 0)
    {
        fclose(fp);
        return 0;
    }
    if (fclose(fp) == EOF)
        return 0;

    return 1;
}
//checking patient id in treatment completed history
int patient_id_in_history(int id)
{
    FILE *fp = fopen("treatment_history.txt", "r");
    int file_id, age, score;
    char name[30];

    if(fp == NULL)
        return 0;

    while (fscanf(fp, "%d,%29[^,],%d,%d",&file_id, name, &age, &score) == 4)
    {
        if (file_id == id)
        {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}
