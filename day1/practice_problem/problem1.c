#include <stdio.h>
int main(){
    int P,R,T;
    printf("Enter the money(p): ");
    scanf("%d",&P);
    printf("Enter the rate(R): ");
    scanf("%d",&R);
    printf("Enter the time(T): ");
    scanf("%d",&T);
    float SI=(P*R*T)/100;
    printf("%.2f is the simple interest",SI);
    return 0;
}