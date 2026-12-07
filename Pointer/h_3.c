#include <stdio.h>

int main() {
    int a, b;
    int *r;
    printf("Birinchi sonni kiriting >>> ");
    scanf("%d", &a);
    printf("Ikkinchi sonni kiriting >>> ");
    scanf("%d", &b);
    if (a < b) {
        r = &a;
        *r = 0;
    }
    else {
        r = &b;
        *r = 0;
    }
    printf("%d %d", a, b);
}