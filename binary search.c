#include <stdio.h>

void main()
{
  int arr[]={1,2,3,4,5};
   int l=sizeof(arr)/sizeof(arr[0]);
   int f=3,left=0,right=l+1,mid=0,flag=0;
   while(left<=right){
       mid=(left+right)/2;
       if(f==arr[mid]){
           flag=1;
           break;
       }
       if(f<arr[mid]){
           right=mid-1;
       }
       else{
           left=mid+1;
       }
   }
       if(flag==1){
           printf("yes");
       }
       else{
           printf("no");
       }
   
   }