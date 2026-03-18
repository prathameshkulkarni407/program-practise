#include <stdio.h>
int main()
{
    //addition 
    int num1 = 10;
    int num2 = 12;
    int roman;
    roman = num1+num2;
     num1+= num2;
     printf("result is :- %d\n",num1);

     //substraction
     int num3 = 11;
     int num4 = 15;
     int res;

     res= num3-num4;
     num3 -= num4; //nun3=num3-num4
     printf("result is :- %d\n",num3);

     //division
     int num5 = 10;
     int num6 = 2;
     int result;

     result= num5/num6;
     num5/= num6;
     printf("result is :- %d\n",num5);

     //multiplication 

     int num7 = 2;
     int num8 = 10;
     int max;
     max= num7*num8;
     num7 *= num8;
     
    printf("result is :- %d\n",num7);

    //modulus

    int num9 = 14;
    int num10 = 3;      //modulus is reminder 
    int sam;

    sam=num9%num10;
    num9%=num10;
    printf("result is :- %d",num9);



}