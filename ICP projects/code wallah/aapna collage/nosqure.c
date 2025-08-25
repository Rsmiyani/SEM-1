/* print the pattern like
1234
1234
1234
1234
*/
#include<stdio.h>
int main()
{
    int i,j,n;
    printf("Enter the noumber of square :");
    scanf("%d",&n);
    for(i=1; i<=n; i++)
    {
        for(j=1; j<=n; j++)
        {
            printf("%d",j);
        }
        printf("\n");
    }


}