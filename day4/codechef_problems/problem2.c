#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int n;
        scanf("%d", &n);
        int d[100];
        
        for (int i = 0; i < n; i++) {
            scanf("%d", &d[i]);
        }
        int diffuctly=1;
        for(int i=1;i<n;i++){
            if(d[i]<d[i-1]){
                diffuctly = 0;
                break;
             }
            }
        if(diffuctly==1){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
        
        
    }
}