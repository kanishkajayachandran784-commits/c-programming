#include <stdio.h>
void main()
{  int n;
    printf("enter student count");
    scanf("%d",&n);
    int arr[n];
    printf("enter roll no:");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int target,flag=0;
    printf("enter roll no to search");
    scanf("%d",&target);
    for(int i=0;i<n;i++){
        if(target==arr[i]){
            target=1;
            break;
        }
    }
    if(target==1){
        printf("roll no already registered");
    }else
    {
        printf("not registered ");
    }
}    