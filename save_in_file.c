#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

void save_students(Student *ptr) {

	if(ptr == NULL) {
		printf("No records available to save \n");
		return;
	}

	FILE *fp = fopen("student.data", "w");
	if(fp == NULL){
		printf("Error while opening the student.data file\n");
		return;
	}

	Student * temp = ptr;
	while(temp) {
		fprintf(fp, "%s\n", temp->name);
		fprintf(fp, "%d\n", temp->rollno);
		fprintf(fp, "%f\n\n", temp->percentage);
		
		temp = temp->next;
	}
	
	fclose(fp);
	printf("Data saved successfully into the file\n");
	
}

void fetch_from_file(Student **ptr) {

	FILE *fp = fopen("student.data", "r+");
	if(fp == NULL){
		printf("Error while opening the student.data file\n");
		return;
	}
	
	
	while(1) {
		char n[50];
	    	int r;
	    	float p;
	    	Student *new = malloc(sizeof(Student));
		if(fscanf(fp, " %[^\n]%d%f", n, &r, &p) == 3) {
			strcpy(new->name, n);
			new->rollno = r;
			new->percentage = p;
		}
        	else break;
    
        	if(*ptr == NULL){
			*ptr = new;
			new->next = NULL;
		}
		else{
			new->next = *ptr;
			*ptr = new;
		}
    	}
	
	fclose(fp);
	
}
