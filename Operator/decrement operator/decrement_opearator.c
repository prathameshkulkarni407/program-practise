
//pre decrement

#include <stdio.h>
int main()

{
    int num;
    
    printf("enter the one number:- ");
    scanf("%d",&num);

    printf("[befor] value of num is  :- %d\n",num);  
    //operation
    //--num;
    int res;
   res = num--;

    printf("[after]value of res is :- %d\n",num);
    printf("[after] value of num is:- %d\n",num);
    
}
