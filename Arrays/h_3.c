#include <stdio.h>
int main(){
    int b[7];
    int sum=0;
    for(int i=0;i<7;i++){
        printf("%d -baxoni kiriting>>>  ",i);
        scanf("%d", &b[i]);
        sum += b[i];
    }
    double avg = (double)sum / 7;
    int cnt = 0;
    for(int i = 0; i < 7; i++){
        if(b[i]>avg) cnt++;
    }
    printf("O'rtacha: %.2f, yuqori baholar: %d",avg,cnt);
}