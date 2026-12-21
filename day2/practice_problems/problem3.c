#include <stdio.h>
int main(){
    int n,i=1;
    printf("Enter the number: ");
    scanf("%d",&n);
    for(i=1;i<=10;i++){
        int result=n*i;
        printf("%d * %d = %d\n",n,i,result);

    }
}