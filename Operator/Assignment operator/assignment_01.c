#include <stdio.h>
int main()
{
int num1;
int num2;
printf("enter the two number :-\n"); // here we have to find the value of the two number which is then pric
scanf("%d %d", &num1,&num2);

num1 += num2;

printf("Result is :- %d\n", num1);


//substraction

int num3;
int num4;

printf("enter the two  number :-");
scanf("%d %d",&num3,&num4);

num3-=num4;
printf("Result is:- %d\n",num3);

//multiplication
int num7;
int num8;
printf("enter the two number:-");
scanf("%d %d",&num7,&num8);
num7*=num8;
printf(" the result is:-%d\n",num7);



//division

int num5;
int num6;
printf("enter the two number:-");
scanf("%d %d",&num5,&num6);
num5/=num6;
printf("Result is :- %d\n",num5);



}