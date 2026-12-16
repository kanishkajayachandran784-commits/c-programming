#include <stdio.h>
void main()
{
    int arr[]={1,2,3,1,5};
    int l=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<l;i++){
      int  flag=0;
        for(int j=0;j<l;j++){
            if(arr[i]==arr[j]){
                flag++;
                
            }
        }
        if(flag==1){
            printf("%d ",arr[i]);
        }
    }

    
}
