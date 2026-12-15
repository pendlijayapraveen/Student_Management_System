#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

void sort_name(Student *);
void sort_percentage(Student *);

void sort_students(Student *ptr) {
	if(ptr == NULL){
		printf("No students found\n");
		return;
	}
	
L1 :	
	printf("N/n : Sort with name\nP/p : Sort with percentage\nEnter your option : ");
	char ch;
	scanf(" %c", &ch);
	
	switch(ch){
		case 'n':
		case 'N':
			sort_name(ptr);
			break;
			
		case 'p':
		case 'P':
			sort_percentage(ptr);
			break;
			
		default:
			printf("Enter valid option !!\n");
			goto L1;
			break;		
	}
	
	show_students(ptr);

}

int countNodes(Student* ptr){
	int len = 0;
	Student *temp = ptr;
	while(temp){
		len++;
		temp = temp->next;
	}
	return len;
}

void sort_percentage(Student *ptr) {
	
	int len = countNodes(ptr);
	Student *temp = ptr;
	
	for(int i=0; i<len-1; i++){
		for(int j=0; j<len-i-1; j++){
		    if(temp->percentage < temp->next->percentage) {

		        char str[50];
		        int roll;
		        float perc;

		        strcpy(str, temp->name);
		        strcpy(temp->name, temp->next->name);
		        strcpy(temp->next->name, str);
		        
		        roll = temp->rollno;
		        temp->rollno = temp->next->rollno;
		        temp->next->rollno = roll;
		        
		        perc = temp->percentage;
		        temp->percentage = temp->next->percentage;
		        temp->next->percentage = perc;  
		        
		    }

		    temp = temp->next;
		}

		temp = ptr;
	}
	printf("Sorting done successfully !!\n");

}

void sort_name(Student *ptr) {
	
	int len = countNodes(ptr);
	Student *temp = ptr;
	
	for(int i=0; i<len-1; i++){
		for(int j=0; j<len-i-1; j++){
		    if(strcmp(temp->name, temp->next->name) > 0) {

		        char str[50];
		        int roll;
		        float perc;

		        strcpy(str, temp->name);
		        strcpy(temp->name, temp->next->name);
		        strcpy(temp->next->name, str);
		        
		        roll = temp->rollno;
		        temp->rollno = temp->next->rollno;
		        temp->next->rollno = roll;
		        
		        perc = temp->percentage;
		        temp->percentage = temp->next->percentage;
		        temp->next->percentage = perc;
		        
		    }

		    temp = temp->next;
		}

		temp = ptr;
	}
	printf("Sorting done successfully !!\n");

}	


