#include <stdio.h>
#include <string.h>
int main(){
    char matn[100];
    printf("So'zlarni kiriting shep >>> ");
    fgets(matn,100,stdin);
    char *t= strtok(matn," \n");
    int max=0;
    int min =100;
    while (t !=NULL) {
        int uzun= strlen(t);
        if (max<uzun) {
            max= uzun;
        }
        if (min> uzun) {
            min =uzun;
        }
        t= strtok(NULL," \n");
    }
    printf("Eng uzuni >>> %d\nEng qisqasi >>> %d", max,min);
}