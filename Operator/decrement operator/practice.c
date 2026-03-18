/*write a program to accept a number and show the difference between pre and post decrement*/

#include<stdio.h>
int main()
{
    int num,a,b;
    
    int res_pre;
    int res_post;
    printf("enter a number ");
    scanf("%d",&num);
    a = num;
    b = num;

    res_pre = --a;
    res_post = b--;

    printf("the result of pre decrement is :-%d\n", res_pre);
    printf("the result of post decrement :- %d\n",res_post);











    
    




}