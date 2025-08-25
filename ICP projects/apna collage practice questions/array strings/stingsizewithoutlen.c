// find length of string without using strln() function
#include<stdio.h>
int main()
{
    char str[100];
    int i,l=0;
    printf("Enter a string: ");
    fgets(str, 20, stdin);
    for (i=0; str[i]!='\0'; i++)
    {
        l++;
    }
    printf("Length of string is: %d", l-1);
}