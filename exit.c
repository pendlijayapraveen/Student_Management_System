#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

void deallocate(Student **ptr) {

	if(*ptr==NULL) {
		printf("No students available to perform deallocation !!\n");
		return;
	}

	Student *curr;
	while(*ptr){
		curr = *ptr;
		*ptr = (*ptr)->next;
		free(curr);
	}
	printf("Deleted all records successfully\nMemory deallocated successfully......\n");
}

void exit_(Student **ptr) {

L1 :
	printf("S/s : Save and exit\nE/e : Exit without saving\nEnter your option : ");
	char ch;
	scanf(" %c", &ch);
	
	switch(ch){
		case 's':
		case 'S':
			save_students(*ptr);
			deallocate(ptr);
			break;
			
		case 'e':
		case 'E':
			deallocate(ptr);
			break;
				
		default:
			printf("Enter valid option\n");	
			goto L1;
		
	}
}
