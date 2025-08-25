#include<stdio.h>
int main()
{
    int maths, chem, physics,biology,computer;
    float marks;
    printf("enter the marks of maths :");
    scanf("%d",&maths);
    printf("enter the marks of chem :");
    scanf("%d",&chem);
    printf("enter the marks of physics :");
    scanf("%d",&physics);
    printf("enter the marks of biology :");
    scanf("%d",&biology);
    printf("enter the marks of computer :");
    scanf("%d",&computer);
    marks=(maths+chem+physics+biology+computer)/5;
    printf("your marks is :%f",marks);
    if(marks>=90)
    {
        printf("Grade A");
    }
     else if(marks>=80 && marks<90)
    {
        printf("Grade B");
    }
     else if(marks>=70 && marks<80)
    {
        printf("Grade C");
    }
    else if(marks>=60 && marks<70)
    {
        printf("Grade D");
    }
    else if(marks>=40 && marks<80)
    {
        printf("Grade E");
    }
    else if(marks<40)
    {
        printf("Grade F");
    }
}