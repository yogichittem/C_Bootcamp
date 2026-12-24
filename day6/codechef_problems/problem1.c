#include <stdio.h>

int main() {
	int n,k;
	scanf("%d %d",&n,&k);
	int arr[n];
	for(int i=0;i<n;i++){
	    scanf(" %d",&arr[i]);
	}
	int index=-1;
	for(int i=0;i<n;i++){
	    if(arr[i]==k){
	        index=i;
	    }
	  
	 }
	 if(index==-1){
	     printf("NO");	
	     }
	 else{
	     printf("YES");
	 }

}