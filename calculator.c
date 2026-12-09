/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <math.h>
void main()
{
    int n1,n2;
    printf("enter two number:");
    scanf("%d""%d",&n1,&n2);
    printf("press1 for add,2 for subtract,3 for multiplication,4 for division,5 for minimum");
    int choice,res;
    printf("enter the choice:");
    scanf("%d",&choice);
    if(choice==1){
        res=n1+n2;
        printf("addition:%d",res);
    }
    else if(choice==2){
        res=n1-n2;
        printf("subtraction:%d",res);
    }
    else if(choice==3)
     {res=n1*n2;
       printf("multiplication:%d",res);
     }
     else if(choice==4)
     {
         res=n1/n2;
         printf("division:%d",res);
         
     }
     elseif(choice==5)
     {
         res=fmin(n1,n2);
         printf("minimum:%d",res);
     }
     else{
         printf("invalid");
     }
     
}