#include <stdio.h>
int main()
{
int age =25;
float a=2.5, b=5.3;
double c=38.52, f;
unsigned char num=255;


printf("Age:%d\n",age); //print age.
printf("Float A(2.5)xB(5.3)=%.2f\n",a*b); //multiply two float values.
f=(c*9/5)+32;
printf("38.52 C in F:%lf\n",f); //Celcius to F
printf("int:%lu\n", sizeof(int)); //Size of data types
printf("char:%lu\n",sizeof(char));
printf("float:%lu\n", sizeof(float));
printf("double:%lu\n",sizeof(double));
num=num+1;
printf("overflow:%u\n",num); //Overflow


return 0;
}
