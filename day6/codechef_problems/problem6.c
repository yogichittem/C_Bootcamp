#include <stdio.h>

int main() {
	int t;
	scanf("%d",&t);
	while(t--){
	    long long n;
	    scanf("%lld",&n);
	    int count=0;
	    for(int i=1;n>=i;i++){
	        n=n-i;
	        count++;
	    }
	    printf("%d\n",count);
	    
	}

}