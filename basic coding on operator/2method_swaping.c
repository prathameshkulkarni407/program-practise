#include <stdio.h>
int main()
// q. accept 2 no's from user and swap it

{int n1 ,n2;

printf("enter 2 number no's :-");
scanf("%d %d",&n1,&n2);

printf("before swaping :- \n");
printf("num1 is : %d\t num2 is := %d\n\n",n1,n2);

//swaping opearation
// 2. arithematic logic
int temp;
// n1 is 2 n2 is 5
n1=n1+n2; //n1  =2 +5 : 7 | n1=7
n2=n1 -n2; // n2 = 7 -5 : 2 | n2=2
n1=n1 - n2; //n1 = 7-2 : 5 | n1 = 5

//  another method
//n1= n1 + n2 - (n2=n1); //single line logic

printf("after swaping :- \n");
printf("num1 is :- %d \t nume is :- %d\n\n",n1,n2);
}
