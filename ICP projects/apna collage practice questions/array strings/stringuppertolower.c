// write programto find total no. of words in string 
#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i=0,c=0,words=0;
    printf("enter the string :");
    fgets(str,100,stdin);
    for (i=0; i < strlen(str);  i++)
    {
        if ( str[i] == ' ' || str[i] == '\t' || str[i] == '\n')
        {
            words=0;
        }
        else 
        {
            if(words==0)
            {
            words=1;
            c++;
            }
        }
       
    }

    printf("the no of words is :%d",c);
}