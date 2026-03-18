#include <stdio.h>
int main()
{
    //statement accept one char and check is it upper case alphabet or digit 
     
     char ch;
     printf("enter one character :-");
     scanf("%c",&ch);
     //check the charecter is ahabet  A To Z

    ( ch >= 'A' && ch <= 'Z') ? printf("Char is Upper case Alphabet ")
     : printf("Char is Digit");
        // B>= A && B <= Z
        // T -> 1 T->1

        //Accept 3 no.s and display Max number 

        int n1 , n2, n3;
        printf("Enter 3 no's :-");
        scanf(" %d %d %d", &n1,&n2 , &n3);
        

        (n1 > n2 && n1 > n3)? printf("N1 is max no.") : (n2 > n3)? printf("N2 is max no.") : printf("N3 is max no.");

        //24 45 56 
        // 24 > 45 24>56
        // f 

}
