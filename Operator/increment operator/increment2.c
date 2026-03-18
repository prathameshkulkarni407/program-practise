#include <stdio.h>
int main()
{
    int nunu;
    printf("enter the two number ");
    scanf("%d",&nunu);


    int res;
    res= (++nunu + nunu++ + nunu++);

    printf("[after] the result is :- %d",res);
    printf(" [after] the num is :- %d",nunu);

}