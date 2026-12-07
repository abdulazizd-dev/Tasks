#include <stdio.h>
int factorial(int n){
    int cnt=1;
    for(int i=1; i<=n; i++){
        cnt=cnt*i;
    }
    return cnt;
}
int main(){
    for(int j=1;j<=5; j++)  {
        printf(" %d ",factorial(j));
    }


    
}