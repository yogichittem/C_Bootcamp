#include <stdio.h>
#include <math.h>
int power(int n,int e){
    if(n==0){
        return 0;
    }
    int v;
    v=pow(n,e);
    return v;

}
int main(){
    int n,e;
    printf("Enter the base number: ");
    scanf("%d",&n);
    printf("Enter the exponent number: ");
    scanf("%d",&e);
    int a=power(n,e);
    printf("%d^%d is %d",n,e,a);
}