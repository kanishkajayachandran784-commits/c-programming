#include<stdio.h>
#include<unistd.h>
void main()
{
    int default_password=123,user_password=0,count=3, i;
    while(1)
    {
        printf("enter the user password");
        scanf("%d",&user_password);
         if(user_password==default_password)
{
    printf("unlocked\n");
     return;
}    
        else{
            count--;
            if(count==0){
                printf("account locked");
                return;
            }
            printf("wrong password %d attempt try again \n",count);
        }
        for(i=10;i>=1;i--){
            printf("%d seconds remaining..\n",i );
            sleep(1000);
            printf("try again\n");
        }
    }
}