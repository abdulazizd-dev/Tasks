#include <stdio.h>
int main(){
    int m[3][3]= {{1,7,3}, {4,13,6},{7,4,9}};
    int juft=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
        if(m[i][j] % 2 == 0){
            juft++;
        }
    }
    printf("%d ta juft son bor shep\n", juft);

}