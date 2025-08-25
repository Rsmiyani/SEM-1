// write c program to identify given no is prime armstrong or perfect noumber by using functions
#include<stdio.h>
int prime(int n)

{
    int n;
    printf("enter the no.");
    scanf("%d",&n);
    int i;
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        {
            return 0;
            break;
            }
            }
            return 1;
            }
            int armstrong(int n)
            {
                int n, sum = 0, temp, i;
                printf("enter the no.");
                scanf("%d",&n);
                temp = n;
                i = 0;
                while (temp != 0)
                {
                    temp = temp / 10;
                    i++;
                    }
                    temp = n;
                    while (temp != 0)
                    {
                        int rem = temp % 10;
                        sum = sum + (rem * rem * rem);
                        temp = temp / 10;
                        }
                        if (sum == n)
                        {
                            return 1;
                            }
                            else
                            {
                                return 0;
                                }
                                }
                                


                                    
