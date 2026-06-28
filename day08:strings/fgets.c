#include <stdio.h>
#include <string.h>
int main(){
char str[50];
printf("Enter the name:\n");
fgets(str,sizeof(str),stdin);
printf("%s\n",str);

return 0;
}
