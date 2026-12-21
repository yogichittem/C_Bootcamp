#include <stdio.h>
int main(){
    int m;
    printf("enter the marks(m) out of 100: ");
    scanf("%d",&m);
    if(m>=90){
        printf("A\n");
    }
    else if(m>=75){
        printf("B\n");
    }
    else if(m>=60){
        printf("C\n");
    }
    else if(m>=40){
        printf("D\n");
    }
    else{
        printf("F\n");
    }
    return 0;
}