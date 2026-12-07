#include <stdio.h>
#include <string.h>
int main() {
    char a[100];
    char b[100];
    int cnt= 0;
    printf("Birinchi satrni kiriting shep >>> ");
    scanf("%s",&a);
    printf("Ikkinchi satrni kiriting shep >>> ");
    scanf("%s",&b);
    if (strlen(a) != strlen(b)) {
        printf("anagramma emas");
    }
    for (int i = 0; a[i] != '\0'; i++) {
        for (int j = 0; b[j] != '\0'; j++) {
            if (a[i] == b[j]) {
                cnt++;
                b[j] = ' ';
                break;
            }
        }
    }
    if (cnt== strlen(a))
        printf("Anagramma");
    else
        printf("Anagramma emas");
}