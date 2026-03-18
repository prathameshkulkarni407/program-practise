#include<stdio.h>
int main()
  //q. Accept one number check is ti prime number or not
 {   
    int num, cnt=0;
    printf("enter number :-");
    scanf("%d",&num);
    for (int i=1; i<= num ;i++)

    {
        if (num % i==0)
        {
            cnt++;
        }
    }
    if (cnt==2)
    {
        printf("this is prime number :");
    }
    else
    {
        printf("this is not prime number :");
    }
}