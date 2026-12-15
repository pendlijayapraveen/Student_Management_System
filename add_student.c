#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

int find_rollno(Student *ptr){
	if(ptr == NULL) return 1;	

	int size = 2000;	
	int arr[size];
	for(int i=0; i<size; i++) arr[i] = 0;
	Student *temp = ptr;
	while(temp){
		int val = temp->rollno;
		arr[val] = 1;
		temp = temp->next;
	}
	for(int i=1; i<size; i++){
		if(arr[i] == 0) return i;
	}
	return -1;
}

void add_student(Student ** ptr) {

	Student * new = (Student *)malloc(sizeof(Student));
L2:	
	printf("Enter the student name : ");
	scanf(" %[^\n]", new->name);
	if(strlen(new->name) == 0){
		printf("Name should not be empty !! Try entering the name again....\n");
		goto L2;
	}
L1:	
	printf("Enter the percentage of the student : ");
	scanf("%f", &new->percentage);
	if(new->percentage > 100 || new->percentage < 0) {
		printf("Percentage should be in the range 0-100 !!");
		goto L1;
	}	
	int r = find_rollno(*ptr);
	new->rollno = r;
	
	if(*ptr == NULL){
		*ptr = new;
		new->next = NULL;
	}
	else{
		new->next = *ptr;
		*ptr = new;
	}
	
	printf("Student added successfully\n");
	
}
