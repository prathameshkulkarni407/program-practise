#include<stdio.h>
int main()
{
    int sum =0;
    for (int i=1; i<= 10; i++)
    {
        sum = i+sum;
        /*
        1+0=1
        2+1=3*/

    }
    printf("sum of 1 o 10 is :- %d",sum);
}