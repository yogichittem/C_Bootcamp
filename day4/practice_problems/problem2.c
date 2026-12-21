#include<stdio.h>
int main(){
    int n;
    printf("enter the size(n): ");
    scanf("%d",&n);
    int arr1[n], arr2[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr1[i]);
    }
    for(int i=0;i<n;i++){
        arr2[i]=arr1[i];
    }
    printf("arr2[4] is: ");
    for(int i=0;i<4;i++){
        printf(" %d ",arr2[i]);
    }
}