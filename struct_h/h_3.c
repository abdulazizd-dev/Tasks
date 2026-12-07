#include <stdio.h>
#include <string.h>
struct Talaba {
    char name[100];
    float baxo;
};
void ball_ozgartir(struct Talaba *t, float b) {
    t->baxo = b;
}
int main(){
    int n;
    printf("n ga qiymat bering >>> ");
    scanf("%d",&n);
    struct Talaba t[100];
    for(int i=0;i<n;i++){
        printf("Ismni kiriting shep >>> ");
        scanf("%s",t[i].name);
        printf("Bahoni kiriting >>> ");
        scanf("%f",t[i].baxo);
    }
    char qidir[100];
    float yangi;
    printf("Qaysi talabaning baxosi ozgarsin, shep >>> ");
    scanf("%s",qidir);
    printf("Yango bahoni kiriitng >>> ");
    scanf("%f",yangi);
    int topildi=0;
    for(int i=0;i<n;i++){
        if(strcmp(t[i].name, qidir) ==0){
            ball_ozgartir(t[i].name,yangi);
            topildi=1;
            break;
        }
    }
    if(topildi ==0){
        printf("Topilmadi !");
    }
    else{
        printf("Yangi baxo >>> %.2f",yangi);
    }
}