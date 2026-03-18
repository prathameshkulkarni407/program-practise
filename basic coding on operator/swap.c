#include <stdio.h>
int main()
// q. accept 2 no's from user and swap it

{int n1 ,n2;

printf("enter 2 number no's :-");
scanf("%d %d",&n1,&n2);

printf("before swaping :- \n");
printf("num1 is : %d\t num2 is := %d\n\n",n1,n2);

//swaping opearation
//1. 3rd var logic
//2. arithematic logic 
int temp;
temp=n1;
n1 = n2;
n2 = temp;

printf("after swaping :- \n");
printf("num1 is :- %d \t nume is :- %d\n\n",n1,n2);

}
