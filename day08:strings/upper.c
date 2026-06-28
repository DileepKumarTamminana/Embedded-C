#include <stdio.h>
#include <string.h>
#define max 26

int main(){
char str[max];
printf("Enter in lowecase: \n");
fgets(str, sizeof(str), stdin);
str[strcspn(str,"\n")]='\0';
char up[strlen(str)];

for(int i=0;i<strlen(str);i++){
up[i]=str[i]-32;
printf("%c",up[i]);

}
up[strlen(str)]='\0';
printf("\n");
return 0;
}
