#include<stdio.h>
#include<stdbool.h>
void main()
{
    int n=121,res=0,rem=0,temp;
    temp=n;
    while(n!=0)
{    rem=n%10;
   res=res*10+rem;
   n=n/10;
}
 printf("%d",res);
 if(temp==res)
 {
     printf("palindrome");
     
 }
 else
 { printf("not a palindrome");}
}