#include <stdio.h>
int sum(int n){
    if(n==0){
        return 0;
    }
    return (n%10)+sum(n/10);



}
int main(){
    int n;
    printf("Enter the  number: ");
    scanf("%d",&n);
    int a=sum(n);
    printf("sum of digits in %d is %d",n,a);
}