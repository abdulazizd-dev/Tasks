#include <stdio.h>
int main() {
    int a,b,t;
    printf("a ga qiymat kiriting >>> ");
    scanf("%d", &a);
    printf("b ga qiymat kiriting >>> ");
    scanf("%d", &b);
    int *p, *q;
    p = &a;
    q = &b;
    t = *p;
    *p = *q;
    *q = t;
    printf("a = %d\nb = %d", a, b);
}