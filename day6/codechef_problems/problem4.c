#include <stdio.h>

int main() {
	int n,k;
	scanf("%d %d",&n,&k);
	int arr[n];
	for(int i=0;i<n;i++){
	    scanf("%d",&arr[i]);
	}
	int d[n];
	for(int i=0;i<n;i++){
	    if(k>arr[i]){
	        d[i]=k-arr[i];
	        
	    }
	    else{
	        d[i]=arr[i]-k;
	    }
	    
	}
	int min=d[0];
    int num=arr[0];
	for(int i=0;i<n;i++){
	    if(d[i]<min){
	        min=d[i];
            num=arr[i];
	    }
	}printf("%d\n",num);

}

