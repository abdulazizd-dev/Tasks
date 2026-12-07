#include <stdio.h>
#include <string.h>
int main(){
    FILE *f=fopen("soz.txt","r");
    char soz[100];
    int cnt=0;
    int xarf=0;
    int x;
    while(fscanf(f,"%s",soz)== 1){
        cnt++;
    }
    printf("Jami sozlar >>> %d\n",cnt);
    rewind(f);
    while((x=fgetc(f)) !=EOF){
        if(x=='a'){
            xarf++;
        }
    }
    printf("a harfi %d marta uchradi shep\n",xarf);
    fclose(f);
}