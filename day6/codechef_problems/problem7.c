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
        int k;
        scanf("%d",&k);
        int key=arr[k-1];
        for(int i=0;i<n;i++){
            for(int j=0;j<n-1-i;j++){
                if(arr[j]>arr[j+1]){
                    int tem=arr[j+1];
                    arr[j+1]=arr[j];
                    arr[j]=tem;
                }
            }
            
        }
        int d= -1;
        for(int i=0;i<n;i++){
            if(arr[i]==key){
                d=i;
                break;
            }
        }
        printf("%d\n",d+1);
    }
    return 0;

}