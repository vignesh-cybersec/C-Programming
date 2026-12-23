#include <stdio.h>
int main()
{
	int a=20 , b=30;
	
	printf("a=30 && b=30:- %d\n", a==30&&b==30);
	printf("a=30 || b=30:- %d\n", a==30 || b==30);
	printf("!(a=30 && b=30):- %d\n", !(a==30 && b==30));
	
	
	return 0;
}
