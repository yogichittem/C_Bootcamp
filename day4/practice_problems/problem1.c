#include <stdio.h>
int main(){
    int n;
    printf("enter the size(n): ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the number: ");
        scanf("%d",&arr[i]);
    }
    int max = arr[0], min = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>max){
            max = arr[i];
        }
        if(arr[i]<min){
            min = arr[i];
        }
    }
    printf("Maximum number is: %d\n", max);
    printf("Minimum number is: %d\n", min);

}