#include <stdio.h>
int main()
{
unsigned char a= 255;
printf("before:%u\n", a);
printf("Size:%lu\n", sizeof(a));
a=a+1;
printf("after:%u\n",a);
printf("Size: %lu\n", sizeof(a));
return 0;
}
