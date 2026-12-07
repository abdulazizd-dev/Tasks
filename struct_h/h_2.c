#include <stdio.h>
#include <string.h>
struct Kitob {
    char name[50];
    int chapter;
    float price;
};

struct Kitob eng_qimmat(struct Kitob k[], int n){
    struct Kitob max = k[0];
    for(int i=0; i<n;i++){
        if(k[i].price>max.price)
            max=k[i];
    }
    return max;
}
int main(){
    int n;
    printf("n ga qiymat kiriting >>> ");
    scanf("%d",&n);
    struct Kitob k[100];
    for(int i=0; i<n;i++){
        printf("Kitob nomi >>> ");
        scanf("%s", k[i].name);
        printf("Sahifalar sonini kiriitng >>> ");
        scanf("%d",&k[i].chapter);
        printf("Kitob narxini kiriting >>> ");
        scanf("%f",&k[i].price);
    }
    struct Kitob r = eng_qimmat(k, n);
    printf("%s %.2f\n", r.name, r.price);
}
