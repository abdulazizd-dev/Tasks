#include <stdio.h>
void vaqt(int jami, int *daq, int *sec){
    *daq = jami/60;
    *sec= jami%60;
    
}
int main(){
    int time, daq, sec;
    printf("Vaqtni kiriting >>> ");
    scanf("%d",&time);
    vaqt(time, &daq,&sec );
    printf("%d daqiqa, %d sonya\n", daq, sec);
}
