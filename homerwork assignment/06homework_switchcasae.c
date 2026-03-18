#include<stdio.h>
int main()
{
    int num,result;
    printf("enter a number :-");
    scanf("%d",&num);
    result = num %2;
   
    switch(result)
    {
        case 0:
        printf("the number is even");
        break;
        case 1:
        printf("the number is odd");
        break;
    }

}