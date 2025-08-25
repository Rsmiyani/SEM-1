#include<stdio.h>
int main()
{
int marks;
printf("enter your marks:");
scanf("%d",&marks);
switch (marks)
{
    case 1:
    {
    if (marks>70)
    printf("distinction");
    break;
    }
    case 2:
    {
    if (marks<70 && marks>60)
    printf("FIRST CLAASS");
    break;
    }

}

}