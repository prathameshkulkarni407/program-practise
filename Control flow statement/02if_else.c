#include<stdio.h>
int main()
{
    int n1,n2;
    printf("enter two number");
    scanf("%d %d",&n1,&n2);

    if(n1>n2)
    {
        printf("max number is := %d\n",n1);
        printf("min num is :- %d\n",n2);

    }

    else

    {
        printf("max number is :- %d\n",n2);
        printf("min number is :- %d\n",n1);
    }
}