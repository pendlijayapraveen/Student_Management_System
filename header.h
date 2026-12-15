typedef struct student {

	int rollno;
	char name[50];
	float percentage;
	struct student *next;

}Student;

void add_student(Student **);
void show_students(Student *);
void fetch_from_file(Student **);
void delete_student(Student **);
void modify_student(Student *);
void save_students(Student *);
void exit_(Student **);
void sort_students(Student *);
int countNodes(Student*);
void deallocate(Student **);
void reverse(Student **);

