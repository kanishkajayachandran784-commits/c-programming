
#include <stdio.h>
#include<stdbool.h>
void main(){
    char choice;
    int a,b,res=0;
    printf("enter a,b");
    scanf("%d %d",&a,&b);
    printf("enter choice");
    scanf(" %c",&choice);
    switch(choice)
    {
        case'A':
        res=a+b;
        printf("%d",res);
        break;
         case'B':
        res=a-b;
        printf("%d",res);
        break;
     case'C':
        res=a*b;
        printf("%d",res);
        break;
     case'D':
        res=a%b;
        printf("%d",res);
        break;
    default:
     printf("invalid choice");
    }

}