#include<stdio.h>
int isEven(int num){
    if(num%2==0){
        return 1;
    }
    return 0;
}
int main(){
    int num;
    printf("Enter the number num: ");
    scanf("%d",&num);
    int a=isEven(num);
    if(a==1){
        printf("%d is even",num);
    }
    else{
        printf("%d is odd",num);
    }
    
}