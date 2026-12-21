#include <stdio.h>

int main() {
	int a;
	scanf("%d",&a);
	int count=0;
	if(a==0){
	    printf("1\n");
	}
	while(a>0){
	    count++;
	    a=a/10;
	}
	if(count==1){
	    printf("1\n");
	}
	else if(count==2){
	    printf("2\n");
	}
	else if(count==3){
	    printf("3\n");
	}
	else{
	    printf("More than 3 digits\n");
	}
	

}