#include <stdio.h>
int add(int a, int b){
return a+b;
}

int sub(int a,int b){
return a-b;
}

int mul(int a, int b){
return a*b;
}

int div(int a,int b){
return a/b;
}

int mod(int a, int b){
return a%b;
}

//main
int main ()
{
int a,b;

printf("Enter A:");
scanf("%d",&a);
printf("Enter B:");
scanf("%d",&b);

printf("Addition: %d\n",add(a,b));
printf("Substraction: %d\n",sub(a,b));
printf("Multiplication: %d\n",mul(a,b));
printf("Division: %d\n",div(a,b));
printf("Modulus: %d\n",mod(a,b));

}
