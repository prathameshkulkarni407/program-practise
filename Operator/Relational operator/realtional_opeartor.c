// relatioanl operator
#include <stdio.h>
int main()
    {
        //Equal to type ==
        int res = 12 == 12;
        printf("%d\n", res);

        //not equal to !=
        int main = 12 != 12; //if two values are equal then the output will be zero because of not equal to statment
        printf("%d\n", main);

        //greater than 
        int verb = 12 < 10; //here the condition is false and we got the output 0 because the 12 is not less than 10
        printf("%d\n",verb);

        //less than (>)
        int sent = 12 > 10; //here the condition become true and output is 1 because the 12 is greater  than 1
        printf("%d\n",sent);

        //greater than equal to (>=)
        int greater = 12>= 10; //here the ouptut is 1 because the 12 is greter than 10 
                                //if there has 12 >= 12 then also the output will came 1 because of the condition
        printf("%d\n",greater);


        //less than equal to (<=)

        int less = 12 <= 10; //here the 12 not less than equal to 10 according to the condition so the output will came 0
        printf("%d\n",less);



    }
