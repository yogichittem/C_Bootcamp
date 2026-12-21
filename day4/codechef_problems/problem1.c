#include<stdio.h>
int main(){
    int t,n,h;
    printf("Enter the number of test cases: ");
    scanf("%d",&t);
    while(t--){
        printf("Enter the number of persons btw them: ");
        scanf("%d",&n);
        printf("Enter the value of height: ");
        scanf("%d",&h);
        int arr[n],count=0;
        printf("Enter the persons heights: ");
        for(int i=0;i<n;i++){
            scanf("%d",&arr[i]);
        }
        for(int i=0;i<n;i++){
            if(arr[i]>h){
                count++;
            }
        }
        printf("The number of persons to shot : %d\n",count);
    }
    return 0;
}