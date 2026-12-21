#include <stdio.h>
int main(){
	
	int t;
	scanf("%d",&t);
	while(t--){
	    long long note=0;
	    long long n;
	    scanf("%lld",&n);
	    if(n>=100){
	        note+=n/100;
	        n=n%100;
	    }
	    if(n>=50){
	        note+=n/50;
	        n=n%50;
	    }
	    if(n>=10){
	        note+=n/10;
	        n=n%10;
	    }
	     if(n>=5){
	        note+=n/5;
	        n=n%5;
	    }
	    if(n>=2){
	        note+=n/2;
	        n=n%2;
	    }
	    if(n>=1){
	        note+=n/1;
	        n=n%1;
	    }
	    printf("\n%d",note);
	    
	}

}