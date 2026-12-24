#include<stdio.h>
int searchInsertPosition(int arr[], int n, int target) {
    int min=0,max=n-1;
    while(min<=max){
        int mid=(min+max)/2;
        if(arr[mid]==target){
            return mid;
        }
        else if(target>arr[mid]){
            min=mid+1;
        }
        else if(target<arr[mid]){
            max=mid-1;
        }
        
    }return min;
}
int main() {
    int t;
    scanf("%d",&t);
    while(t--){
            int n,target;
    scanf("%d %d",&n,&target);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int index=searchInsertPosition(arr,n,target);
    printf("%d",index);
    }
    
}