#include <stdio.h>

int main() {
    int t,count;
    long long n;
    scanf("%d",&t);
    while(t--){
        scanf("%lld",&n);
        count=0;
        while(n>=5){
            n=n/5;
            count=count+n;
        }
        printf("%lld\n",count);
        
    }return 0;

}
