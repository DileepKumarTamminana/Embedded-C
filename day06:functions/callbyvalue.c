#include <stdio.h>
void change(int x)
{
x=1000;
}
int main()
{
int num=10;
change(num);
printf("%d\n",num);
return 0;
}
