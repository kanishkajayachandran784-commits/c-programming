
#include <stdio.h>
void main(){
    int found=0,key=5;
    int arr[]={10,11,5,14,15};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<5;i++)
     {
         if(arr[i]==key){
             found=1;
            break;
         } 
     }
     if(found==1){
         printf("yes");
     }
     else
     {
         printf("no");
     }
     
}    