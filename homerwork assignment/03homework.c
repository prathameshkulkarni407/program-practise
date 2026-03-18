
//accept one number check is it even and odd without arthematic opearation with if else
#include <stdio.h>
int main()
{
    int num;

    printf("enter a number ");
    scanf("%d",&num);

    if((num & 1)==0)
    {
        printf("number is even");
    }
    else
    {
        printf("number is odd");

    }
}