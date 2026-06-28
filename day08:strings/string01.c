#include <stdio.h>
#define str 30
int main(){
char name[str];
printf("Enter the name:\n");
scanf("%29s",name);
//if(name>30){ printf("Name length exceeded!!!\n"); return 1; }
printf("%s\n",name);
return 0;
}
