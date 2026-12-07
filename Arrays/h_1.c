#include <stdio.h>
int main(){
    int cnt=0;
    int m[4] = {3,6, 2,10};
    for(int i =0;i < 7;i++){
        cnt= cnt+m[i];
    }
    printf("yigindi = %d",cnt);
}