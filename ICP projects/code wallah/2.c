// using do  while  loop creat a program which print 1 to n no n is enter by noumber
#include<stdio.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int i=1;
    do
    {
        printf("%d\n",i);
        i++;
    } while (i<=n);
    
}