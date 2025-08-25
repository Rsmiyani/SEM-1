#include<stdio.h>
#include<math.h>
int main()
{
int n1,n2,n,r,c=0;
double sum=0;
printf("enter your noumber :");
scanf("%d",&n);
n1=n;
n2=n;
for(; n1>0; n1=n1/10)
{
c++;
}
printf("\nno of digits is =%d",c);
// real=n;
for(;n2>0; n2=n2/10)
{
r=n2%10;
sum=sum+pow(r,c);
}
// real=n;
if (sum==n){
printf("your no is armstrong no."); 
}
else{
    printf("not armstrong");
}
}