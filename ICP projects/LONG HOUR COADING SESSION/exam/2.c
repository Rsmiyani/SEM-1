#include<stdio.h>
int main()
{
    int n;
     printf("choose no. beetween 1 to 12 \n");
    printf("enter the noumber of month :");
    scanf("%d",&n);
    switch(n)
    {
        case 1:
        {
            printf("january   days: 31");
            break;
        }
        case 2:
        {
            printf("february  days: 28");
            break;
        }
        case 3:
        {
            printf("march  days: 31");
            break;
        }
        case 4:
        {
            printf("april  days: 30");
            break;
        }
        case 5:
        {
            printf("may days: 31");
            break;
        }
        case 6:
        {
            printf("june  days: 30");
            break;
        }
        case 7:
        {
            printf("julay  days: 31");
            break;
        }
        case 8:
        {
            printf("augest  days: 31");
            break;
        }
        case 9:
        {
            printf("september  days: 30");
            break;
        }
        case 10:
        {
            printf("octomber  days: 31");
            break;
        }
        case 11:
        {
            printf("november  days: 30");
            break;
        }
        case 12:
        {
            printf("december  days: 28");
            break;
        }
        default: 
        {
            printf("choose no. beetween 1 to 12 ");
        }
    }

}