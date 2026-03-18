//question
//acccept five subject marks from student and 
//display the percentage as well as grade using single if condition

#include<stdio.h>
int main()
{
    int s1,s2,s3,s4,s5;
    float total;
    float per;
   
    printf("enter the five subject marks :-");
    scanf("%d %d %d %d %d",&s1,&s2,&s3,&s4,&s5);
   
    total=s1+s2+s3+s4+s5;

    per=(total/500)*100;
    printf("percentage :- %.2f\n",per);

     if(per >= 75 && per<=100 ) 
     printf("the grade is A\n");
     
     if(per>=60 && per<=74)
     printf("the grade is B\n");
     
     if(per >= 35 && per <=59)
     printf("the grade is c\n");
     
     if (per<34 )
     printf("the grade is fail\n");


}