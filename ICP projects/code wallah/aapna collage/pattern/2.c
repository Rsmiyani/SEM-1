#include<stdio.h>
int main()
{
    int rows,cols,i,j;
    printf("enter the rows no:");
    scanf("%d",&rows);
    printf("enter the cols no:");
    scanf("%d",&cols);
    for(i=1; i<=rows; i++)
    {
        for(j=1; j<=cols; j++)
        {
        printf("* ");
        }
       printf("\n"); 
    }
    
}