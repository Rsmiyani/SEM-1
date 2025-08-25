#include<stdio.h>
#include<string.h>
int main()
{
    int n,len1,len,result;
    char str[20];
    printf("Enter a string1: ");
    fgets(str, 20 , stdin);
    char str1[20];
    printf("Enter a string2: ");
    fgets(str1,20,stdin);
    printf("enter the no for diffrent operations :");
    scanf("%d",&n);
    switch (n)
    {
    case 1 :

         len = strlen(str);
        printf("the lenght of string1 is %d\n",len);
         len1 = strlen(str1);
        printf("the lenght of string2 is %d\n",len1);
        break;

    case 2:
     strncpy(str,str1,8);
     printf("%s",str);
     break;

    case 3:
    strcat(str,str1);
    printf("%s",str);
    break;

    case 4:
     result= strcmp(str,str1);
    printf("%d",result);
    break;

    default:
    printf("invalid choice (enter no between 1 to 4):");
    
        break;
    }
    

}