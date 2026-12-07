#include <stdio.h>
int main(){
    int m[3][3]= {{1,7,3}, {4,13,6},{7,4,9}};
    int cnt=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
        if(i==j){
            cnt=cnt+m[i][j];
        }
    }
    printf("Yigindi >>> %d\n", cnt);

}