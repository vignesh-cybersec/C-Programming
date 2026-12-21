#include <stdio.h>
int main()
{
    int basic_salary,da,hra,gross_salary;

    printf("enter basic salary\n:- ");
    scanf("%d", &basic_salary);

    da = 0.40 * basic_salary;
    hra = 0.20 * basic_salary;

    gross_salary = basic_salary + da + hra;

    printf("gross salary is %d", gross_salary);

    return 0;
}
