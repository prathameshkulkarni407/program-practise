#include<stdio.h>
int main()
//Q. accept  5 subject marks from student and display the per.
{ 
int a,b,c,d,e;
float total,per;
printf("enter your 5 subject marks :-");
scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

total=a+b+c+d+e;
per=total/ 500 * 100;

printf("total mars :- %.0f\n",total);
printf("per is :- %.2f\n",per);

}