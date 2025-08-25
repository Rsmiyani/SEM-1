// write program to find the cube of the enter no. using functions
#include<stdio.h>
double cube(double);

int main()
{
    double ans,n;
    printf("Enter a number: ");
    scanf("%lf",&n);
    ans=cube(n);
    printf("Cube of %lf is %lf",n,ans);

}
double cube (double m)
{
    return (m*m*m);
}