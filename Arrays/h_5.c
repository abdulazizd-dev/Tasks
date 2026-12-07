#include <stdio.h>
int main(){
    int a[6];
    for(int i =0; i< 6;i++){
        printf("%d -sonni kiriitng >>> ",i);
        scanf("%d",&a[i]);
    }
    int min=a[0], idx= 0;
    for(int i = 1; i < 6; i++){
        if(a[i] < min){
            min = a[i];
            idx = i;
        }
    }
    printf("Eng kichiki: %d, indeksi: %d",min,idx);
}