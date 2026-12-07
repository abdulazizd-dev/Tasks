#include <stdio.h>
#include <string.h>
int main(){
    char soz1[100];
    scanf("%s",soz1 );
    char soz2[100];
    scanf("%s", soz2);
    strcat(soz1,soz2);
    printf("%s\n",soz1);
    printf("Uzunlik >>> %zu\n", strlen(soz1));
}