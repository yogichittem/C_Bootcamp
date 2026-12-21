#include <stdio.h>
int sum_natural(int n){
    if(n==0){
        return 0;
    }
    int sum =0;
    for(int i=1;i<=n;i++){
        sum=sum+i;}
    return sum;

}
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int a=sum_natural(n);
    printf("sum of %d natural is %d",n,a);
}