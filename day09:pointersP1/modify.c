#include <stdio.h>
int main(){
int age = 25;
int *ptr=&age;

*ptr = 50;

printf("%d\n",age);


return 0;
}
