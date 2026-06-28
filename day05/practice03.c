#include <stdio.h>

int a,f=0,f1=1, sum1 = 0, p, isprime = 1, rev=0,r, pal,rev1=0; // 1. Initialize isprime to 1 (True)
unsigned long long fac = 1;

//sum of n numbers
int sum()
{
    for(int i = 0; i <= a; i++)
    {
        sum1 += i;
    }
}

//factorial
int fact()
{
    if(a < 0){
        printf("Enter a Positive number for Factorial :)\n");
    } else {
        for(int i = 1; i <= a; i++)
        {
            fac *= i;
        }
    }
}

//prime
int prime()
{
    // 2. Handle numbers <= 1 which are not prime
    if (a <= 1) {
        isprime = 0;
        return 0;
    }

    // 3. Changed condition to i < a (don't check the number against itself)
    for(int i = 2; i < a; i++)
    {
        if(a % i == 0)
        {
            isprime = 0;
            break;
        }
    }
}

//Fibonacci

int fib()
{
printf("Fibanocci Series upto number %d :\n",a);
for(int i=0;i<=a;i++)
{
printf("%d\n",f);
 int next=f+f1;

f=f1;
f1=next;

}
}

//reverse
int reverse()
{
r=a;
while(r!=0)
{

int rem=r%10;
rev=rev*10+rem;
r/=10;
}
}

//Palindrome
int palindrome()
{
pal=a;
while(pal!=0)
{
int rem=pal%10;
rev1=rev1*10+rem;
pal/=10;
}
}

//main
int main(){

    printf("Enter number N:\n");
    scanf("%d", &a);
    
    sum();
    fact();
    prime();
    fib();
    reverse();
    palindrome();

    printf("Sum of first %d numbers:%d\n", a, sum1);
    printf("Factorial of  %d :%lld\n", a, fac);
    printf("Reverse number of %d : %d\n",a,rev);

    // 4. Added an else statement to give clear output either way
    if(isprime){
        printf("%d is a prime number.\n", a);
    } else {
        printf("%d is NOT a prime number.\n", a);
    }
    //palindrome
    if(rev1==a)
	{printf("Given number is a Palindrome : %d\n",a);}
    else{printf("Given number is NOT a Palindrome : %d\n",a);}
    return 0;
}
