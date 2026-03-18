//accept one number from user and check it is positive or negative

#include<stdio.h>
int main()
{
    int num;
    
    printf("enter a one number :-");
    scanf("%d",&num);

    if(num>=0)
    {
        printf("number is positive",num);
    }
    else
    {
        printf("number is negative",num);
    }
}