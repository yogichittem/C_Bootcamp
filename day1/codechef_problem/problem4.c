#include <stdio.h>

int main() {
	int T;
	scanf("%d",&T);
	while(T--){
	    int BS ;
	    float GS;
	    scanf("%d",&BS);
	    if(BS<1500){
	        float HRA=0.1*BS,DA=0.9*BS;
	        GS=BS+HRA+DA;
	        printf("%.2f\n",GS);
	        
	    }
	    else if(BS>1500){
	        int HRA=500;
	        float DA=0.98*BS;
	        GS=BS+HRA+DA;
	        printf("%.2f\n",GS);
	    }
	}
	return 0;
}
