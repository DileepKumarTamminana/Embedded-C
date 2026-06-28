#include <stdio.h>
int main()
{
int b=0, n,i;

printf("Enter N:\n");
scanf("%d",&n);

 for(i=1;i<=n;i++)
{
b+=i;
}


printf("Sum:%d\n",b);
return 0;
}
