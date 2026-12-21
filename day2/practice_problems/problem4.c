#include <stdio.h>
int main(){
    int a,b;
    printf("enter number a: ");
    scanf("%d",&a);
    printf("enter number b: ");
    scanf("%d",&b);
    char op;
    printf("enter the operator: ");
    scanf(" %c",&op);
    switch(op){
        case '+':
        printf("%d",a+b);
        break;
        case '-':
        printf("%d",a-b);
        break;
        case '*':
        printf("%d",a*b);
        break;
        case '/':
        if(b==0){
            printf("Error");
        }
        else{
             printf("%d",a/b);

        }
        break;
        default:
        printf("invalid");
        break;

       
    }
    return 0;
}