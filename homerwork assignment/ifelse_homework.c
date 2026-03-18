/*accept one number check is it even and odd in if else*/

#include<stdio.h>
int main()
{
    int num;
    printf("enter a one number ");
    scanf("%d",&num);

    if (num % 2==0)
    {
        printf("the number is even",num);
    }
    else
    {
        printf("the number is odd",num);
    }

}