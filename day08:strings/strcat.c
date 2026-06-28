#include <stdio.h>
#include <string.h>
#define str 20
int main(){
char name[str];
char lname[str];
printf("Enter First Name:\n");
fgets(name,sizeof(name),stdin);
name[strcspn(name, "\n")]= '\0';

printf("Enter Last Name:\n");
fgets(lname,sizeof(lname),stdin);
lname[strcspn(lname,"\n")]='\0';

strcat(lname,name);

printf("Name: %s\n", lname);

return 0;
}
