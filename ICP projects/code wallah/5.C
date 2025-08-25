#include<stdio.h>
int main()
{
    int n,i;
    do
    {
        printf("Enter a number: ");
        scanf("%d",&n);
        printf("%d\n",n);
        if(n%7 ==0)
        {
            break;
        }

    }
    while(1);
    printf("oops!!");
}