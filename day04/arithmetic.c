#include <stdio.h>
int main ()
{
float a,b;
printf("Enter A:\n");
scanf("%f",&a);
printf("Enter B:\n");
scanf(" %f",&b);
printf("Addition:%.2f\n", a+b);
printf("Substraction:%.2f\n",a-b);
printf("Multiplication:%.2f\n",a*b);
printf("Modulus:%.2f\n",a/b);
return 0;
}
