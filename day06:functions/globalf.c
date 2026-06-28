#include <stdio.h>
int a=10;
int global()
{
a++;

}
int main()
{
global();
printf("%d\n",a);
return 0;
}
