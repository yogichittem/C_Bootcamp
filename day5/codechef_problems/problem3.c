#include <stdio.h>

int main() {
    int t;
    scanf("%d",&t);
    while(t--){
        int a,b;
        scanf("%d %d",&a,&b);
        int n1=10*a;
        int n2=5*b;
        if(n1==n2){
            printf("ANY\n");
        }
        if(n1>n2){
            printf("FIRST\n");
        }
        if(n2>n1){
            printf("SECOND\n");
        }
        
    }

}