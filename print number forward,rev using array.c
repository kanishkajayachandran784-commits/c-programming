
#include <stdio.h>
void main(){
    int i;
    int arr[]={10,20,30,40};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<size;i++){
    printf("%d ",arr[i]);        
    }
    printf("\n");
    for(int i=size-1;i>=0;i--){
        printf("%d ",arr[i]);
    }
}


