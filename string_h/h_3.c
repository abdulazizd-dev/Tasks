#include <stdio.h>
#include <string.h>
int main()  {
    char soz1[100];
    scanf("%s",soz1);
    char soz2[100];
    scanf("%s",soz2);
    char soz3[100];
    scanf("%s",soz3);
    if(strcmp(soz2,soz1) <0){
        printf("%s ",soz2);
        if(strcmp(soz3,soz1)< 0)
            printf("%s %s", soz3,soz1);
        else
            printf("%s %s", soz1,soz3);
    }
    else{
        printf("%s ",soz1);
        if(strcmp(soz3,soz2) <0)
            printf("%s %s",soz3, soz2);
        else
            printf("%s %s",soz2, soz3);
    }
}
