#ifndef HEADER_H
#define HEADER_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define RESET "\033[0m"
#define RED "\033[1;31m"
#define GREEN "\033[1;32m"
#define YELLOW "\033[1;33m"
#define BLUE "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN "\033[1;36m"
#define WHITE "\033[1;37m"
#define REDBLINK "\033[1;31;5m"

typedef struct Patient
{
	int id;
	char name[30];
	int age;
	int score;
	struct Patient *next;
}Pat;

 Pat *head;
int patient_count;
void admit(void);
void print(void);
void treat_patient(void);
void display_reverse(void);
void middle_node(void);
void search_node(void);
void free_all_patients(void);
void load_patients(void);
void insert_by_priority(Pat *);
void save_records(void);
int record_treatment(Pat *);
int patient_id_in_history(int );

#endif

