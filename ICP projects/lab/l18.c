
#include<stdio.h>
int main()
{
 char a;
 printf("enter the value :");
 scanf("%c",&a);

 if(a >= 'A' && a<='Z')
 {
    printf("alphabet");
 }
 else if (a>='a' && a<='z')

 {
    printf("alphabet");
 }
 else
 {
    printf("not alphabet");
 }



}