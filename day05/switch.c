#include <stdio.h>
int main()
{
int num;
printf("Enter case:\n");
scanf("%d",&num);
switch(num)
{
case 1:
printf("one\n");
break;
case 2:
printf("two\n");
break;
case 3:
printf("three\n");
break;
default:
printf("choose upto 3\n");
}
return 0;
}
