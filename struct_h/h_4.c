#include <stdio.h>
#include <string.h>
struct Talaba {
    char name[100];
    float ball;
};
int main() {
    int n;
    printf("Talabalar sonini kiriting shep >>> ");
    scanf("%d",&n);
    struct Talaba t[100];
    for (int i= 0; i<n;i++) {
        printf("Ismni kiriting >>> ");
        scanf("%s",t[i].name);
        printf("Ballni kiriting >>> ");
        scanf("%f",&t[i].ball);
    }
    struct Talaba temp;
    for (int i=0; i<n;i++) {
        for (int j=i +1; j<n;j++) {
            if (t[i].ball<t[j].ball ||
               (t[i].ball==t[j].ball &&
                strcmp(t[i].name,t[j].name) > 0)) {
                temp = t[i];
                t[i] =t[j];
                t[j] = temp;
            }
        }
    }
    printf("Reyting jadvali >>> \n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s %.1f\n", i + 1, t[i].name, t[i].ball);
    }
}
