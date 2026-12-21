#include <stdio.h>

int main() {
    int t;
    scanf("%d",&t);
    while(t--){
        long long x1,y1,x2,y2;
    scanf("%lld %lld %lld %lld",&x1,&y1,&x2,&y2);
    long long max1=x1,min1=x2;
    if(x1>x2){
        max1=x1;
        min1=x2;
    }
    if(x2>x1){
        max1=x2;
        min1=x1;
        
    }
    long long max2=y1,min2=y2;
    if(y1>y2){
        max2=y1;
        min2=y2;
    }
    if(y2>y1){
        max2=y2;
        min2=y1;
        
    }
    long long n1=max1-min1,n2=max2-min2;
    if(n1>n2){
        printf("%lld\n",n1);
    }
    else{
        printf("%lld\n",n2);
    }
    
    }

}