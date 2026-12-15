#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

void del_by_rollno(Student ** ptr) {
	int flag = 1;

	printf("Enter the rollno to delete : ");
	int r;
	scanf("%d", &r);
	Student *temp = *ptr, *prev = *ptr;
	if(temp->rollno == r){
		*ptr = temp->next;
		free(temp);
		return;	
	}	
	
	while(temp) {
		
		if(temp->rollno == r){
			prev->next = temp->next;
			free(temp);
			flag = 0;
			return;
		}	
		prev = temp;
		temp = temp->next;
	}
	
	if(flag) printf("No records found to delete\n");
	else printf("Student deleted successfully...\n");

}

void del_by_name(Student ** ptr) {
	
	int flag = 1;
	printf("Enter the name to delete : ");
	char str[100];
	scanf(" %[^\n]", str);
	Student *temp = *ptr, *prev = *ptr;
	
	int cnt = 0;
	while(temp){
		if(strcmp(temp->name,str)==0) cnt++;
		temp = temp->next;
	}
	temp = *ptr;
	
	if(cnt == 0){
		printf("No student found, try again !\n");
		return;
	}
	else if(cnt > 1){
		printf("Multiple students found !\n");
		while(temp){
			if(strcmp(temp->name,str)==0) {
				printf("%s -- %d\n", temp->name, temp->rollno);
			}	
			temp = temp->next;
		}
		del_by_rollno(ptr);
		return;
	}
	
	temp = *ptr;
	if( strcmp(temp->name,str)==0 ){
		*ptr = temp->next;
		free(temp);
		return;	
	}	
	
	while(temp) {
		
		if( strcmp(temp->name,str)==0 ){
			prev->next = temp->next;
			free(temp);
			flag = 0;
			return;
		}	
		prev = temp;
		temp = temp->next;
	}
	if(flag) printf("No records found to delete\n");
	else printf("Student deleted successfully...\n");
}

void delete_student(Student ** ptr){
	
	if(*ptr == NULL) {
	    printf("No students found, try adding students!\n");
	    return;
	}
L1:
	printf("R/r : Enter roll number to delete \nN/n : Enter name to delete\nSelect your option : ");
	char ch;
	scanf(" %c", &ch);	
	switch(ch){
		
		case 'r':
		case 'R':
			del_by_rollno(ptr);
			break;
		case 'n':
		case 'N':
			del_by_name(ptr);
			break;	
	
		default :
			printf("Enter valid option\n");
			goto L1;
	}

}
