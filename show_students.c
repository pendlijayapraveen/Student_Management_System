#include<stdio.h>
#include<stdlib.h>
#include "header.h"

void show_students(Student *ptr){
	printf("\n");
	if(ptr == NULL) printf("No student data available\n");
	else printf("*************************** Available Student data : *****************************\n");
	Student * temp = ptr;
	while(temp){
		printf("Name : %s\nRoll Number : %d\nPercantage : %.2f%%\n\n", temp->name, temp->rollno, temp->percentage);
		temp = temp->next;
	}

}
