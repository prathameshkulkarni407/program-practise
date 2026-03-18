//display A to Z
#include<stdio.h>
int main()
{
    for(char i='A';i<= 'Z';i++)
    {printf("%c ",i);
    }

    //display z to A
    for(char i='Z';i>='A';i--)  /*there si a shorth cut that therte will be no need to add curly braces for only for and if
    in there is*/
    {
        printf("%c ",i);
    }

    //q. Accept one number check is ti prime number or not
     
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