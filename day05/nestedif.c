#include <stdio.h>
int main ()
{
int age, salary;

printf("Enter age:\n");
scanf("%d",&age);
printf("Enter Salary:\n");
scanf("%d",&salary);

if (age>24)
{
if(salary>25000)
printf("Eligible for the policy\n");
else
printf("Salary not matched. Should greater then 25,000/pm\n");
//return 0;
}
else
printf("Age not eligible. Age should greater then 24\n");
return 0;
}
