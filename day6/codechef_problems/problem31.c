#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int arr[n][2];
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<2;j++){
    //         scanf("%d",arr[i][j]);
    //     }
    // }
     for(int i = 0; i <= n; i++) {
        scanf("%d %d", &arr[i][0], &arr[i][1]);
    }

    int count=0;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=n;j++){
            if((arr[i][0]==arr[j][0] && arr[i][1]==arr[j][1]) || (arr[i][0]==arr[j][1] && arr[i][1]==arr[j][0])){
                count++;
            }
        }
    }
    if(count==0){
        printf("NO\n");
    }
    else{
        printf("YES\n");
    }
    

}