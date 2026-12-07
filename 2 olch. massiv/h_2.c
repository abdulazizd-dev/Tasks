#include <stdio.h>
int main(){
    int m[3][3]= {{1,7,3}, {4,13,6},{7,4,9}};
    int katta = m[0][0], qi=0, uj=0;
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++)
        if(m[i][j]>katta){
            katta=m[i][j];
            qi=i, uj=j;
        }
    }
    printf("Eng kottasi >>> %d [%d][%d]\n", katta, qi, uj);

}