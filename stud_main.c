#include<stdio.h>
#include<stdlib.h>
#include "header.h"

int main() {

	Student * head = NULL;
	fetch_from_file(&head);
	int flag = 0;
	
	while(1) {
		
		if(flag) break;
			
		printf("\n****************************************************************\n\n");
		printf("a/A : Add new student\n");
		printf("d/D : Delete a student\n");
		printf("s/S : Display the students\n");
		printf("m/M : Modify the details of a student\n");
		printf("v/V : Save the details of a student into the file\n");
		printf("e/E : Exit\n");
		printf("t/T : Sort records\n");
		printf("l/L : Delete all records\n");
		printf("r/R : Reverse the data\n");
		printf("\n****************************************************************\n\n");
		
		char ch;
		printf("\nEnter your choice : ");
		scanf(" %c", &ch);
		printf("\n");

		switch(ch){
			case 'a':
			case 'A':
				add_student(&head);
				break;
				
			case 's':
			case 'S':
				show_students(head);
				break;	
			
			case 'd':
			case 'D':
				delete_student(&head);
				break;
			
			case 'm':
			case 'M':
				modify_student(head);
				break;			
			
			case 'v':
			case 'V':
				save_students(head);
				break;	
				
			case 'e':
			case 'E':
				exit_(&head);
				flag = 1;
				break;	
				
			case 't':
			case 'T':
				sort_students(head);
				break;
				
			case 'l':
			case 'L':
				deallocate(&head);
				break;
				
			case 'r':
			case 'R':
				reverse(&head);
				break;				
				
			default :
				printf("Select valid input from the above menu !!\n");
				break;	
		
		}
	
	
	}

}
