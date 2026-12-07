#include <stdio.h>
#include <string.h>
int main() {
    FILE *f = fopen("matn.txt", "r");
    char qator[100];
    int cnt = 0;
    while (fgets(qator, sizeof(qator), f) != NULL) {
        cnt++;
        printf("%d: %s",cnt,qator);
        if (qator[strlen(qator) -1] != '\n') {
            printf("\n");
            }    
        }
    printf("Jami qator >>> %d\n", cnt);
    fclose(f);
}