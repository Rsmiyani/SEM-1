//declaring and intializing string
#include<stdio.h>
#include<string.h>
void main(){

    char str[10];

    printf("\nEnter a string:");
    scanf("%s",str);

    printf("\n%s",str);


    char str1[10];
    printf("\nEnter a string:");
    scanf("%s",str1);

    printf("\n%s",str1);

    char str2[10];

    printf("\nEnter a string:");
    scanf("%s",str2);

    printf("%s\n",str2);

    strcat(str,str1);

    printf("\n%s",str);
}
