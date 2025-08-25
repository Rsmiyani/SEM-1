#include<stdio.h>
int main()
{
    float a,HRA,DA;
    printf("enter your  basic selery:");
    scanf("%f",&a);
    if(a<=10000)
    {
        HRA=(20*a)/100;
        DA=(80*a)/100;
        printf("HRA is :%f",HRA);
        printf("DA is :%f",DA);
    }
    else if(a>10000 && a<=20000)
    {
        HRA=(25*a)/100;
        DA=(90*a)/100;
        printf("HRA is :%f",HRA);
        printf("DA is :%f",DA);
    }
    else if (a>20000)
     {
        HRA=(30*a)/100;
        DA=(95*a)/100;
        printf("HRA is :%f",HRA);
        printf("DA is :%f",DA);
    }
}