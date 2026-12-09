#include<stdio.h>
void main()
{
    int n1,n2,res=0;
    printf("enter n1 n2");
    scanf("%d""%d",&n1,&n2);
    for(int i=1;i<=n1;i++)
    {
      if(n1%i==0&&n2%i==0)
      {
          res=i;
        
      }
    printf("%d",res);
}}