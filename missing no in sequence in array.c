
#include <stdio.h>
void main(){
    int i;
    int arr[]={10,11,14,15};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
     if(arr[i+1]-arr[i]==3){
         printf("%d %d",arr[i]+1,arr[i]+2);
     }
     else if(arr[i+1]-arr[i]==2)
     {
         printf("%d",arr[i]+1);
     }
    }
}