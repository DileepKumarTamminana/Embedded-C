#include <stdio.h>
#include <string.h>
#define len 9
int main(){
char name[len];
printf("Enter name:\n");
scanf("%8s",name);
printf("Entered Name: %s\n", name);
printf("Size of String: %ld\n", strlen(name));
printf("Printing for cahr C\n");
for(int i=0;i<strlen(name);i++){
printf("name[%d]: %c\n",i,name[i]);
}
printf("Printing for int D\n");
for(int i=0;i<strlen(name); i++){
printf("name[%d]: %d\n",i,name[i]);}

return 0;
}
