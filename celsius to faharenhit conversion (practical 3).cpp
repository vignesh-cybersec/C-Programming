#include <stdio.h>
int main()
{
	float c,f;
	
	printf("enter temprechur in celsius:- ");
	scanf("%f", &c);
	
	f = (9.0/5.0*c) + 32;        
	
	printf("temprechur in fahrenheit= %.2f", f);
	
	return 0;
}
