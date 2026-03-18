/acccept five subject marks from student and 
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
    printf("total marks :- %.0f\n",total);

    printf("percentage :- %.2f\n",per);

     if(per >= 90 && per<=100 )
     {
        printf("grade is \"A\"");
     }
        
    
    
    else if(per>=60 && per<=74)
     {
        printf("the grade is B\n");
     }
     
    else if(per >= 35 && per <=59)
    { 
        printf("the grade is c\n");
    }
     
     else 
     {
        printf("the grade is fail\n");
     }


}