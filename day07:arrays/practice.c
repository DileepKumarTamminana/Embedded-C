#include <stdio.h>
#define max 100
int i,n;
int a[max];

//program 1: Take 10 numbers and print them.
int num(){
printf("Printing First %d Number(s): ",n);
for(int i=0; i<n; i++){
printf("%d ", a[i]);
}
printf("\n");}
//program 2: Find sum of array.
int sum(){
int sum=0;
printf("Sum of Numbers: ");
for(int i=0;i<n;i++){
sum=sum+a[i];
}
printf("%d\n",sum);
}
//program 3: Find average.
int avg(){
int i;
double avg=0;
printf("Average of numbers: ");
for(i=0;i<n;i++){
avg=avg+a[i];
}
avg=avg/(i);
printf("%.2lf\n", avg);
}
//program 4: find largest
int lar(){
int l=a[0],i;
printf("Largest number: ");
for(i=0;i<n;i++){
if(l<a[i]){ l=a[i];}}
printf("%d\n",l);
}
//program 5: Find smallest
int small(){
int s=a[0], i;
for(i=0;i<n;i++){
if(s>a[i]){ s=a[i];}
}
printf("Smallest number : %d\n",s);
}
//program 6: count even & odd numbers
int evenodd(){
int e=0,o=0,i;
for(i=0;i<n;i++){
if(a[i]%2==0){e+=1;}
else{o+=1;}
}
printf("Total Even numbers: %d\nToatal ODD numbers: %d\n",e,o);
}
//program 7:Reverse the array
int reverse(){
int i,rev=0;
printf("Reverse of Array: ");
for(i=n-1;i>=0;i--){
printf("%d ",a[i]);
}
printf("\n");
}

int main(){
printf("Enter the size of the array N (max %d) :\n", max);
scanf("%d",&n);
if(n>100 || n<0){
printf("Array size out of Range!\n");
return 1;
}

for(i=0;i<n;i++){
printf("Enter a[%d]:\n",i);
scanf("%d",&a[i]);}

num();
sum();
avg();
lar();
small();
evenodd();
reverse();

return 0;
}
