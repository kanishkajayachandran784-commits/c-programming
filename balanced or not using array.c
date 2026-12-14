
#include <stdio.h>
void main(){
    int i;
    int arr[]={10,20,30,40};
    int size=sizeof(arr)/sizeof(arr[0]);
    int odd=0,even=0;
    for(int i=0;i<size;i++){
     if(arr[i]%2==0)
     {
         even++;
     }
     else{
         odd++;
     }
    }
     if(even==odd)
     {
         printf("balanced");
     }
    else
    {
        printf("not balanced");
    }
}
