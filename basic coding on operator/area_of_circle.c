#include<stdio.h>
int main()
//accept the radius from user and display area of circle
{
    int r;
    float area;

    printf("enter a radius of cicle:- ");
    scanf("%d",&r);

    //operation
    area = 3.14 * r* r;
    //ans
    printf("area of circle :-%.2f\n",area); //.2f gives output in two number after decimal
    // like if answer is 78.50000 then when we use .2f answer will become 78.50

    //accept req parameter from user and dispaly area of square and area of reactangular 

    int a;
    int darea;
   
    printf("enter the radius of  square");
    scanf("%d",&a );

    darea= a*a;
    printf("area of square :- %d\n",darea);

    //area of reactangular
    
    int n1;
    int n2;
    int garea;
    
    printf("enter the length and width :- ");
    scanf("%d %d",&n1,&n2);

    garea = n1*n2;

    printf("area of reactangular is :-%d",garea);

    



    
}