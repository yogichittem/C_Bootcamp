#include<stdio.h>
int fact(int n){
    if(n==0){
        return 1;
    }
    else if(n==1){
        return 1;
    }
    return n*fact(n-1);
}
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);
    int a=fact(n);
    printf("factorial of %d is %d",n,a);
    return 0;

}