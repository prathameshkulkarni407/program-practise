#include<stdio.h>
int main()
{
    int n1,n2,n3;
    printf("enter a  three number ");
    scanf("%d %d %d",&n1,&n2,&n3);
    switch( n1>n2 && n1>n3)
    
    {
        case 1:
        printf("%d is big number :",n1);
        break;
        case 0:
        switch (n2>n3)
        {
            case 1:
            printf("%d is big number : ",n2);
            break;
            case 0:
            printf("%d is big number : ",n3);
            break;
        
        default:
            break;
        }
        default:
        break;
    }
}