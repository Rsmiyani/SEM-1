#include<stdio.h>
#include<math.h>
int main()
{
    int a, b,sq1,sq2,c1,c2;
    printf(" enter a & b :");
    scanf("%d %d",&a,&b);
    sq1=pow(a,2);// squre of a
    sq2=pow(b,2);// squre of b
    printf("the squre of %d & %d is :%d,%d\n",a,b,sq1,sq2);
    c1=pow(a,3);// squre of a
    c2=pow(b,3);// squre of b
    printf("the cube of %d & %d is :%d,%d",a,b,c1,c2);
}