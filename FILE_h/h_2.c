#include <stdio.h>
#include <string.h>
int main(){
    FILE *f = fopen("sonlar.txt", "r");
    int max=0;
    int min;
    int cnt=0;
    int soni=0;
    int x;
    fscanf(f,"&d",&x);
    fscanf(f,"&d",&max);
    fscanf(f,"&d",&min);
    while(fscanf(f,"%d",&x)!= -1){
        cnt+=x;
        soni++;
        if(max<x)
            max=x;
        if(min>x)
            min=x;    
    }
    printf("ortacha >>> %.2f \n", (float)cnt/soni);
    printf("Max >>> %d\n",max);
    printf("MiN >>> %d\n",min);
    fclose(f);
}