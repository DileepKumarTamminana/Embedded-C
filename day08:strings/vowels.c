#include <stdio.h>
#include <string.h>
#define max 50

int main(){
char str[max];
int count=0;
printf("Enter Name:\n");
fgets(str,sizeof(str),stdin);
str[strcspn(str,"\n")]='\0';

for(int i=0;i<=strlen(str)-1;i++){

if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' ||
   str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U'){
printf("%c",str[i]);
count++;
}}
printf("\nTotal Vowels: %d\n",count);
return 0;
}
