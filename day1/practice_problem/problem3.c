#include <stdio.h>
int main(){
    int a,b,c;
    printf("enter the a angle: ");
    scanf("%d",&a);
     printf("enter the b angle: ");
    scanf("%d",&b);
     printf("enter the c  angle: ");
    scanf("%d",&c);
    if(a>0&&b>0&&c>0&&a+b+c==180){
        printf("YES");
    }
    else{
        printf("NO");
    }
}