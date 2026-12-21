#include <stdio.h>

int main() {
	int t;
	scanf("%d",&t);
	while(t--){
	int n;
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++){
	    scanf("%d",&arr[i]);
	}
	int min=arr[0];
	for(int i=0;i<n;i++){
	    if(arr[i]<min){
	        min=arr[i];
	    }
	}
	int count=0;
    int removed=0;
	for(int i=0;i<n;i++){
	   if(arr[i]==min && removed==0){
        removed=1;
        continue;
	   }
       count=count+arr[i];
	}

    printf("%d\n",count);
	    
	}
    
}