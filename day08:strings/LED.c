#include <stdio.h>
#include <string.h>
int main(){
char command[8];

printf("Enter LEDON/LEDOFF:\n");
fgets(command,sizeof(command),stdin);
command[strcspn(command,"\n")]='\0';
if(strcmp(command,"LEDON")==0){
printf("LED turned ON\n");}
if(strcmp(command,"LEDOFF")==0){
printf("LED turned OFF");}
else{
printf("Invalid Command!!");}

return 0;
}
