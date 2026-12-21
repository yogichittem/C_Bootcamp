
#include <stdio.h>

int main(){
    int n,f,l,sum,t;
    scanf("%d",&t);
    while(t--){
        scanf("%d",&n);
        l=n%10;
        while(n>=10){
            n=n/10;
        }
        
        f=n;
    sum=l+f;
    printf("%d\n",sum);
    }
  
    
}
