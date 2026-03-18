// conditional opearator   

#include <stdio.h>
int main()
{
   // Accept one num and check even or odd ?
    // 5.0 , 7.5, 2.5 example
   
    int num;

    printf("enter one number :-");
    scanf("%d", &num);

    (num % 2 == 0) ? printf("number is even") : printf("number is odd");
     // firstly the arthmatic opeartion print and then result is printed like num %2 is executed

     

}