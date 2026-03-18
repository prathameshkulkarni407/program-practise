#include <stdio.h>
int main()

{
    //Accept 3 no's and display Max number 
    // Accept one char and check is it upper case or lower case alphabet or digit or sp symbl

    char ch;
    printf("enter one char ");
    scanf("%c",&ch);

    (ch >= 'A'&& ch<='Z' || ch >= 'a' && ch <= 'z') ?
      (ch >= 'A'&& ch <='Z') ? printf("char is upper case alphabet") 
      : printf("char is lower case alphabet") : (ch >='0' && ch <= '9')
       ? printf("char is digit") : printf("char is sp symbol"); 
}