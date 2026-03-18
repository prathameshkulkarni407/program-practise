/*display the sum of given range and accept the range from user*/

#include<stdio.h>
int main()
{
    int sum=0;
    int range;
    printf("enter your range :-");
    scanf("%d",&range);
    
    for( int i=1 ; i <= range ; i++)
    {
        sum = i + sum;
        
    }
    printf("the range will be %d",sum,range);


}