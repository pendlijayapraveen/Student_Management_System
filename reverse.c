#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "header.h"

void reverse(Student **ptr) {

	if(*ptr == NULL){
		printf("No data available to reverse !!\n");
		return;
	}

	Student *prev = NULL;
	Student *curr = *ptr;
	Student *next = NULL;

	while(curr) {
		next = curr->next; 
		curr->next = prev;
		prev = curr;
		curr = next;
	}

	*ptr = prev;

	printf("List reversed successfully!\n");    
}
