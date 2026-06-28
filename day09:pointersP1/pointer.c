#include <stdio.h>
int main(){
int age =25;
//int *ptr;
int *ptr=&age;
printf("%p\n",ptr);
printf("%p\n",&age);
printf("%d\n",*ptr);
return 0;
}
