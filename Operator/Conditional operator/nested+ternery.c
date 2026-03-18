#include <stdio.h>
int main()

{
    int num;

    printf("Enter one number ");
    scanf("%d",&num);

    (num>0) ? printf("number is postive") :(num<0) ? printf("number is negative") : printf("number is zero");

    


}