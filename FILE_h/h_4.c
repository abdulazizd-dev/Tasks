#include <stdio.h>
#include <string.h>
int main(){
    FILE *data1 = fopen("a.txt", "r");
    FILE *data2 = fopen("b.txt", "r");
    FILE *data3 = fopen("c.txt", "w");
    char temp;
    while((temp=fgetc(data1)) != EOF){
        fputc(temp,data3);
    }
    while((temp=fgetc(data2)) != EOF){
        fputc(temp,data3);
    }
    fclose(data1);
    fclose(data2);
    fclose(data3);
}