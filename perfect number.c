#include<stdio.h>
#include<stdbool.h>
void main(){
  int n1=10,sum=0;
   for(int i=1;i<=n1;i++)
   {
       if(n1%i==0){
           sum=sum+i;
       }
   }if(sum==n1){
       printf("yes");
   }else{
       printf("no");
   }
   }