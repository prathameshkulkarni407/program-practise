#include<stdio.h>
int main()


{
    int val;
    printf("enter a number");
    scanf("%d",&val);
    
    switch(val)
    {
        case 1:
    printf("monday");
    break;
    case 2:
    printf("tuesday");
    break;
    case 3:
    printf("wenday");
    break;
    case 4:
    printf("thrus");
    break;
    case 5:
    printf("frid");
    break;
    case 6:
    printf("sat");
    break;
    case 7:
    printf("sun");
    break;

    default:
    printf("wrong input\n try again ");
    break;
    }

}