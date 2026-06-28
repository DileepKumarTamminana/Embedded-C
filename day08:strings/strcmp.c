#include <stdio.h>
#include <string.h>
int main(){
char a[]="helloo";
char b[10];

strcpy(b,a);

if(strcmp(a,b)==0){
printf("Equal\n");
}
else{ printf("Not equal\n");}

return 0;
}
