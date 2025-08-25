#include<stdio.h>
int main()
{
    float a;
    printf("enter your marks:");
    scanf("%f",&a);
    if (a>=90)
    {
        printf("grade is A");
    }
    else if (a<90 && a>=80)
    {
       printf("grade is B"); 
    }
    else if (a<80 && a>=70)
    {
       printf("grade is C"); 
    }
    else if (a<70 && a>=60)
    {
       printf("grade is D"); 
    }

else if (a<60 && a>=40)
    {
       printf("grade is E"); 
    }
    else
    {
        printf("grade is F");
    }

}