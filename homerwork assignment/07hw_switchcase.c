#include<stdio.h>
int main()
{
    int n1,n2,result;
    printf("enter a number :-");
    scanf("%d %d",&n1,&n2);
    switch(n1>n2)
    
    
    {
        case 0:
        printf("the greatest number :-%d",n2);
        break;
       
        case 1:
        printf("the smaller number :- %d",n1);
        break;
    }
}