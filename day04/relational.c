#include <stdio.h>
int main()
{
int temp;
printf("Enter temp:\n");
scanf("%d",&temp);
if(temp>35 && temp <=60)
printf("high temp:%d\n",temp);
else if(temp<=35 && temp>=26)
printf("Moderate temp:%d\n",temp);
else if(temp<-10 || temp>60)
printf("Alert! Unconditional Temp observed:%d\n", temp);
else
printf("low temp:%d\n",temp);
return 0;
}
