#include <stdio.h>
int main(){
    int c;
    printf("enter the celsius(c): ");
    scanf("%d",&c);
    float f=(c*(9/5))+32;
    printf("%.2f F",f);
}