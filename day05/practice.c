#include <stdio.h>
int main()
{

int a,b;
printf("Enter multiple:\n");
scanf("%d",&a);
printf("Enter rows:\n");
scanf("%d",&b);
for(int i=1;i<=b;i++)
{
printf("%dX%d=%d\n",a,i,a*i);
}
return 0;
}
