#include <stdio.h>
int gcd(int a,int b){
    while(b!=0){
        int tem=b;
        b=a%b;
        a=tem;
    }
    return a;
}

int main() {
	int t,n;
	scanf("%d",&t);
	int num , hcf;
	while(t--){
	    scanf("%d",&n);
	    scanf("%d",&hcf);
	    for(int i=1;i<n;i++){
	        scanf("%d",&num);
	        hcf=gcd(hcf,num);
	    }printf("%d\n",hcf);
	    
	}return 0;
	
    
}