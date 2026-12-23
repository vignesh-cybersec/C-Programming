#include <stdio.h>
int main()
{
	int a,b,c;
	
	printf("enter frist number:- ");
	scanf("%d", &a);
	
	printf("enter second number:- ");
	scanf("%d", &b);
	
	printf("enter thard number:- ");
	scanf("%d", &c);
	
	if(a>b)
	{
		if(a>c)
		{
			printf("frist number is greter:- %d", a);
		}
		else
		{
			printf("thard number is greater:- %d", c);
		}
	}
	else
	{
		if(b>c)
		{
			printf("second number is greater:- %d", b);
		}
		else
		{
			printf("thard number is greater:- %d", c);
		}
	}
	return 0;
}
