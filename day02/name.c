#include <stdio.h>
int main ()
{
char name[50];
int age;
char id[20];
printf("Enter Name:\n");
scanf(" %s", name);
printf("Enter Age:\n");
scanf("%d", &age);
printf("Enter ID:\n");
scanf(" %s", id);
printf("\nName: %s | Age: %d | ID: %s\n", name, age, id);
return 0;
}

