
#include <stdio.h>
#include<math.h>
#include<stdbool.h>

bool isprime(int n){
    for(int i=2;i<n;i++){
    if(n%i==0){
        return 0;
    }else{
        return 1;
    }
}
}
void main()
{
    int n=7;
    printf("%d",isprime(n));
}