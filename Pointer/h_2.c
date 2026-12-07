#include <stdio.h>
int main(){
    int n, s = 0;
    int *ps = &s;
    printf("n ga qiymat kiriting >>> ");
    scanf("%d",&n);
    for(int i = 1; i <= n; i++){
        *ps += i;
    }
    printf("Yig'indi: %d", *ps);

}