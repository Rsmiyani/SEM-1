#include<stdio.h>
int main()
{
int rows,coloms,i,j;
printf("enter your rows  no:");
scanf("%d",&rows);
printf("enter your coloms no:");
scanf("%d",&coloms);
for(i=1; i<=rows; i++)
{
    printf("* \n");

    for(j=1; j<=coloms; j++) 
    {
    printf("*");

    }
}
}