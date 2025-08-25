#include<stdio.h>
int main()
{
int a,i,j;
printf("enter the value for stop");
scanf("%d",&a);
printf("enter the value for which tabale that you want to print");
scanf("%d",&i);
printf("table  of %d till %d is :",a,i);
for(j=1;j<=i;j++)
{
    printf("\n %d * %d=%d",a,j,a*j);
}

return 0;

}