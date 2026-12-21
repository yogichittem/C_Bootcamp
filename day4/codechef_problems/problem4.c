#include <stdio.h>

int main() {
    int t;
    scanf("%d",&t);
    while(t--){
        int n;
        scanf("%d",&n);
        int notes=0;
        if(n>=10){
            notes+=n/10;
            n=n%10;
        }
        if(n>=5){
            notes+=n/5;
            n=n%5;
            
        }
        if(n!=0){
            printf("-1\n");
            break;
        }
        printf("%d\n",notes);
    }return 0;

}
