#include<stdio.h>
int main(){
    int n;
    printf("enter the size(n): ");
    scanf("%d",&n);
    int arr[n];
   
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int t,count=0;
    printf("enter the number to target: ");
    scanf("%d",&t);
    for(int i=0;i<n;i++){
        if(arr[i]==t){
            count++;
        }
        
    }
    printf("The number %d appears %d times in the array.\n", t, count);

}