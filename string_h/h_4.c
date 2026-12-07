#include <string.h>
#include <stdio.h>
int main(){
    char a[]= "nima gap shep endi";
    int n = 0;
    char *p = strtok(a, " ");
    while (p != NULL)
    {
        n++;
        p= strtok(NULL, " ");
    }
    printf("So'zlar: %d\n", n);
    char b[]= "nima gap shep endi";
    char *t =strtok(b, " ");
    while (t !=NULL)
    {
        printf("%s\n", t);
        t = strtok(NULL, " ");
    }
}