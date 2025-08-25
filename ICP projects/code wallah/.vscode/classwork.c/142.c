// pointer increment & scale factor
#include<stdio.h>
int main()
{
    char c ='a', *cptr=&c;
    int i=10 , *iptr ;
    float f=10.5, *fptr=&f ;
    double d=10.5, *dptr=&d ;
    iptr =&i;
    printf(" \n loaction of c =%lu",cptr);
    cptr++;
    printf("\n location of c after increment =%lu",cptr);
    
}