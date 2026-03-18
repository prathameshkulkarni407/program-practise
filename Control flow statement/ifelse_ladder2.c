#include<stdio.h>
int main()
{
    //accept one char and check is it alphabe or digit or sp symbol


{
    char val;

    printf("Enter one char :- ");
    scanf("%c", &val);

    if (val >= 'A' && val <= 'Z' || val >= 'a' && val <= 'z')
    {
        printf("This is Alphabet");
    }
    else if(val >= '0' && val <= '9')
    {
        printf("This is char digit");
    }
    else
    {
        printf("This is SP Symbol");

    }
}
}