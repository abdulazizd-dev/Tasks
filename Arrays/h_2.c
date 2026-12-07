#include <stdio.h>
int main(){
    int m[6] = {10,20,30,40,50, 60};
    for(int i=1;i<6;i += 2){
        printf("%d ",m[i]);
    }
}