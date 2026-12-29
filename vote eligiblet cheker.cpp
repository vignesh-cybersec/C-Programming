#include <stdio.h>
int main(){
	
	int age;
	
	printf("Enter your age:- ");
	scanf("%d", &age);
	
	if(age>=18){
		printf("you are eligiblet for vote\n");
	}
	else{
		printf("you are not eligiblet for vote\n");
	}
	
	return 0;
	
}
