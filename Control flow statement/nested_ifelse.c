#include<stdio.h>
int main()
{
    //Accept phone lock screen passward and app password and open app

    int lock_passward = 1234, app_passward = 2345;

    int l_pass , a_pass;
    printf("enter the lock screen passward :-");
    scanf("%d",&l_pass);

    if(lock_passward ==l_pass)
    {
        printf("phone is unlock now :\n");
        printf("enter app passward :-");
        scanf("%d",&a_pass);
    
        if(app_passward == a_pass)
        {
            printf("app is unloack now : \n");
            printf("enjoy !");
        }
        else
        {
            printf("wrong app passward");
        }
    }
}