#include<stdio.h>

int main()
{
    int i; 
    float n, a = 100;
    printf("Enter the number of terms: ");
    scanf("%f", &n);

   
    for(i = 1; i <= n; i++)
    {
        printf("%f\n", a); 
        a = a - a / 2; 

    return 0; 
    }

    
}
