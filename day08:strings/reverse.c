#include <stdio.h>
#include <string.h>

int main(){
char str[]="dileep";
char rev[strlen(str)];
int j=0;
for(int i=strlen(str)-1;i>=0;i--){
rev[j]=str[i];
j++;
}
printf("%s\n",rev);
return 0;
}
