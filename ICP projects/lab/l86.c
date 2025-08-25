#include<stdio.h>
int main()
{
int n,num=0,r;
printf("enter your no to reverse:");
scanf("%d",&n);
while(num>0)
{
r=n%10;
num=num*10+r;
n=n/10;
}
printf("the num is %d",num);

}