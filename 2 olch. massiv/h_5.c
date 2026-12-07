#include <stdio.h>
int main(){
    int m[3][3]= {{1,7,3}, {4,17,6},{7,4,9}};
    for(int j=0; j<3; j++){
        int cnt =0;
        for(int i=0;i<3;i++){
            cnt=cnt+m[i][j];
        }
    
        printf("%d = ustun yigindisi >>> %d\n", j,cnt);
    }    

}