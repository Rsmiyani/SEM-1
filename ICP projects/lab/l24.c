#include<stdio.h>
int main()
{
char a;
printf("enter the char value:");
scanf("%c",&a);
if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u')
{
printf("vowel");
}
else
{
printf("constant");
}

}