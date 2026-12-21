#include <stdio.h>
long long fact(int n){
    if(n==0 || n==1){
        return 1;
    }
    return n*fact(n-1);
}

int main() {
    int t,n;
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        if(n<=20){
            long long  a=fact(n);
            printf("%lld\n",a);
            
    }   }

}