#include <stdio.h>
int a, sum1=0, p, isprime;
unsigned long long fac= 1;
//sum of n numbers
int sum()
{
for(int i=0;i<=a;i++)
{
sum1+=i;
}
}

//factorial
int fact()
{
if(a<0){
printf("Enter a Positive number for Factorial :)\n");
}else{
for(int i=1; i<=a;i++)
{
fac*=i;
}}
}
//prime
int prime()
{
for(int i=2;i<=a;i++)
{
if(a%i==0)
{
isprime=0;
break;}
else{isprime=1;}}}

//main
int main()
{
printf("Enter number N:\n");
scanf("%d",&a);
sum();
fact();
prime();
printf("Sum of first %d numbers:%d\n",a,sum1);
printf("Factorial of  %d :%lld\n",a,fac);
if(isprime){
printf("prime numbers:%d\n",a);
}
else {
        printf("%d is NOT a prime number.\n", a);
    }
return 0;
}

