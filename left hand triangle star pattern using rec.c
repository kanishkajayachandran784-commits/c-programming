
#include <stdio.h>
void inner_j(int i,int j){
    if(j==i+1){
        return;
    }
    printf("* ");
    inner_j(i,j+1);
}
void outer_i(int n,int i,int j){
    if(i==n+1){
        return;
    }
    inner_j(i,j);
    printf("\n");
    j=1;
    outer_i(n,i+1,1);
}
int main(){
    int n=5,i=1,j=1;
    outer_i(n,i,j);
    return 0;
}