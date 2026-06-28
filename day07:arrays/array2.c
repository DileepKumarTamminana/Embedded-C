#include <stdio.h>
int main(){
int n;
printf("Enter array size:\n");
scanf("%d",&n);
int sub[n];

for(int i=0;i<n;i++)
{
printf("Enter for sub[%d] :\n",i);
scanf("%d",&sub[i]);
}

printf("-------Values---------\n");
for(int i=0;i<n;i++){
printf("sub[%d]=%d\n",i,sub[i]);
}
return 0;
}
