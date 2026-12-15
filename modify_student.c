#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

void modify_by_rollno(Student *ptr);
void modify_by_name(Student *ptr);
void modify_by_percentage(Student *ptr);

void modify_student(Student *ptr){
	
	if(ptr == NULL) {
	    printf("No students found, try adding students!\n");
	    return;
	}
	
L1 :
	printf("R/r : Enter roll number to modify \nN/n : Enter name to modify\nP/p : Enter percentage to modify\nSelect your option : ");
	char ch ;
	scanf(" %c", &ch);
	switch(ch) {
		case 'r':
		case 'R':
			modify_by_rollno(ptr);
			break;
		case 'n':
		case 'N':
			modify_by_name(ptr);
			break;	
			
		case 'p':
		case 'P':
			modify_by_percentage(ptr);
			break;		
	
		default :
			printf("Enter valid option\n");
			goto L1;
	}	
}

void modify_by_percentage(Student * ptr) {
	int flag = 0;

	printf("Enter the percentage to modify : ");
	float f;
	scanf("%f", &f);
	Student *temp = ptr;
	
	int cnt = 0;
	while(temp){
		if(temp->percentage == f) cnt++;
		temp = temp->next;
	}
	temp = ptr;
	
	if(cnt == 0){
		printf("No student found, try again !\n");
		return;
	}
	else if(cnt > 1){
		printf("Multiple students found !\n");
		while(temp){
			if(temp->percentage == f) {
				printf("%s -- %d -- %f\n", temp->name, temp->rollno, temp->percentage);
			}	
			temp = temp->next;
		}
		modify_by_rollno(ptr);
		return;
	}
	
	temp = ptr;	
	while(temp) {
		
		if( (temp->percentage) == f ){
			printf("Name : %s\nRoll No : %d\nPercentage : %.2f\n", temp->name, temp->rollno, temp->percentage);
			printf("Enter the updated name : ");
			scanf(" %[^\n]", temp->name);
L2:			
			printf("Enter the updated percentage : ");
			scanf("%f", &temp->percentage);
			if(temp->percentage < 0 || temp->percentage > 100) {
			    printf("Invalid percentage!\n");
			    goto L2;
			}
			
			flag = 1;
			return;
		}	
		temp = temp->next;
	}
	if(flag == 0) printf("No records found !!");
}

void modify_by_name(Student * ptr) {
	int flag = 0;

	printf("Enter the name to modify : ");
	char str[100];
	scanf(" %[^\n]", str);
	Student *temp = ptr;
	
	int cnt = 0;
	while(temp){
		if(strcmp(temp->name,str)==0) cnt++;
		temp = temp->next;
	}
	temp = ptr;
	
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
		modify_by_rollno(ptr);
		return;
	}
	
	temp = ptr;	
	while(temp) {
		
		if( strcmp(temp->name,str)==0 ){
			printf("Name : %s\nRoll No : %d\nPercentage : %.2f\n", temp->name, temp->rollno, temp->percentage);
			printf("Enter the updated name : ");
			scanf(" %[^\n]", temp->name);
L2:			
			printf("Enter the updated percentage : ");
			scanf("%f", &temp->percentage);
			if(temp->percentage < 0 || temp->percentage > 100) {
			    printf("Invalid percentage!\n");
			    goto L2;
			}
			
			flag = 1;
			
			return;
		}	
		temp = temp->next;
	}
	if(flag == 0) printf("No records found !!");
}

void modify_by_rollno(Student *ptr) {
	int flag = 0;

	printf("Enter the rollno to modify : ");
	int r;
	scanf("%d", &r);
	Student *curr = ptr;
	
	while(curr) {
		if(curr->rollno == r) {
			printf("Name : %s\nRoll No : %d\nPercentage : %.2f\n", curr->name, curr->rollno, curr->percentage);
			printf("Enter the updated name : ");
			scanf(" %[^\n]", curr->name);
L2:			
			printf("Enter the updated percentage : ");
			scanf("%f", &curr->percentage);
			if(curr->percentage < 0 || curr->percentage > 100) {
			    printf("Invalid percentage!\n");
			    goto L2;
			}
			flag = 1;
			
			return;
		}
		curr = curr->next;
	}
	if(flag == 0) printf("No records found !!");
}
