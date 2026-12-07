#include <stdio.h>
int kvadrat(int x){
    return x*x;
}
int pifagor(int a, int b, int c){
    if(kvadrat(a)  + kvadrat(b) == kvadrat(c)) {
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    printf("%d\n", pifagor(3,4, 5));
    printf("%d\n", pifagor(2,3,4));
    printf("%d\n", pifagor(5,12,13));
    return 0;
    
    


    
}