#include <stdio.h>

int main() {
	int t;
	scanf("%d",&t);
	while(t--){
	    int x,y;
	    scanf("%d %d",&x,&y);
	    int a = (x-1)/10;
	    int b = (y-1)/10;
	    if(a>=b){
	        printf("%d\n", a-b);
	    }
	    else{
	        printf("%d\n", b-a);
	    }
	    
	    
	}
}

