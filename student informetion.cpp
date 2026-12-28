#include <stdio.h>
int main()
{
	int roll_no;
	float percentage;
	char date_of_birth[15],Branch_collage[200],student_name[100];
	
	printf("Enter student name:- ");
	getchar(); 
    fgets(student_name, sizeof(student_name), stdin);
	
	printf("\nEnter your roll number:- ");
	scanf("%d", &roll_no);
	
	printf("\nEnter your date of birth(DD/MM/YY):- ");
	scanf("%s", &date_of_birth);
	
	printf("\nEnter your persantage:- ");
	scanf("%f", &percentage);
	
	printf("\nEnter your branch and collage name:- ");
	getchar(); 
    fgets(Branch_collage, sizeof(Branch_collage), stdin);
	
	printf("\nstudent name is:- %s\n", student_name);
	printf("\nstudent roll number is:- %d\n", roll_no);
	printf("\nstudent date of barth is:- %s\n", date_of_birth);
	printf("\nstudent percentage is:- %f\n", percentage);
	printf("\nstudent branch and collage is:- %s\n", Branch_collage);
	
	
}
