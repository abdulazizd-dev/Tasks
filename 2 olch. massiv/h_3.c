#include <stdio.h>
int main(){
    int m[3][3]= {{1,7,3}, {7,13,6},{9,4,7}};
    int cnt=0;
    int x=7;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
        if(m[i][j] == x){
            cnt++;
        }
    }
    printf("%d soni masivda %d martta uchradi shep\n",x, cnt);

}