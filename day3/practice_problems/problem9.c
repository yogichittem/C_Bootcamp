#include <stdio.h>
int max(int a,int b){
    if(a<b){
        return b;
    }
    return a;
}
int main(){
    int a,b;
    printf("Enter the number a: ");
    scanf("%d",&a);
    printf("Enter the number b: ");
    scanf("%d",&b);
    int c=max(a,b);
    printf("max(%d,%d) is %d",a,b,c);
}