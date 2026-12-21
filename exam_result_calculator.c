#include <stdio.h>
int main()
{
	float marathi,english,hindi,maths,scince,socil_scince,sum;
	
	//TATAL 
	printf("========= RESULT IN EXAM ===========\n");
	
	//printf and scanf use to user input.
	printf("\nenter marathi marks ");
	scanf("%f", &marathi);
	
	printf("enter english marks ");
	scanf("%f", &english);
	
	printf("enter hindi marks ");
	scanf("%f", &hindi);
	
	printf("enter maths marks ");
	scanf("%f", &maths);
	
	printf("enter scince marks ");
	scanf("%f", &scince);
	
	printf("enter socil scince marks ");
	scanf("%f", &socil_scince);
	
	//PRINT TO SUM OF ALL SUBJECT
	printf("\n======== ALL SUBJECTS TOTAL =========\n");
	
	//all subjects marks sum
	sum = marathi + english + hindi + maths + scince + socil_scince;
	printf("\n6 subject total marks:- %.2f out of 600\n", sum);
	
	
	//PRASANTAGE OF EXAM 
	printf("\nyour prasantage is %.2f\n", sum/4.8);
	
	//if all subject maraks greter then 35 , student pass
	
	printf("\n======== RESULT:- PASS or FAIL ========\n");
	
	if (marathi >= 35 && english >=35 && hindi >= 35 && maths >= 35 && scince >= 35 && socil_scince >= 35){
		printf("\ncongagulestion!!!!!!\n\nyou are all subjects clear\nyou pass in exam\n");
	}
	else {
		printf("\nsorrey\n\nyou are fail\n\nyou study hard and reexam\n\ngood luck\n");
	}
	
	
	return 0;
	
}
