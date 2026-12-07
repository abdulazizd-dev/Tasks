#include <stdio.h>
#include <string.h>
struct Talaba {
    char ism[100];
    float ball;
};
int main() {
    int n;
    printf("n ga qiymat kriting shep >>> ");
    scanf("%d", &n);
    struct Talaba t[30];
    float cnt = 0;
    for (int i = 0; i < n; i++) {
        printf("Ismni kiriting shep >>> ");
        scanf("%s", t[i].ism);
        printf("Ballni kiriting >>> ");
        scanf("%f",&t[i].ball);
        cnt += t[i].ball;
    }
    float ortacha = cnt/n;
    printf("O'rtacha>>> %.1f\n",ortacha);
    for (int i = 0; i< n; i++) {
        if (t[i].ball >ortacha)
            printf("%s\n", t[i].ism);
    }
    return 0;
}