#include<stdio.h>
int main()
{
    int days,years,weeks;
    printf("enter the days:");
    scanf("%d",&days);
    if(days>=365)
    {
        years=days/365;
    printf("the value into years is:%d\n",years);
    }
else{
    printf("enter the days 365 or heigher for getting years:\n");
}
    weeks=days/7;
    printf("the value into weeks is:%d",weeks);
}