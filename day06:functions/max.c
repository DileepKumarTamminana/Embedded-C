#include <stdio.h>
int num;

int max(){

int m=0,rem,a=num;
while(num!=0){
rem = num%10;
if(rem>m){
m=rem;
}
num/=10;
}
printf("Maximum digit in %d: %d\n",a,m);
}

//main
int main(){

printf("Enter the number N:\n");
scanf("%d",&num);
max();
return 0;
}
