// operation increment
#include <stdio.h>
int main()
 
{
    int num;
    
    
    printf("enter the one number:- ");
    scanf("%d",&num);

    printf("[befor] value of num is  :- %d\n",num);  //here before after is used to know which value we given and what we got after the output

    //operation
    int res;

    res = (num++ + num++ + ++num);
    // in these code because of bracket the result firstly executed from starting like from num++
    

   
    printf("[after]value of res is :- %d\n",res);
    printf("[after]value of num is :- %d\n",num);
}
