#include<stdio.h>
int main(){
    int n;
  int c1=0,c2=0,c3=0;
  printf("enter the size(n): ");
  scanf("%d",&n);
  int arr[n];

    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        
        if(arr[i]>0){
            c1++;
        }
        if(arr[i]==0){
            c2++;
        }
        if(arr[i]<0){
            c3++;
        }
    }
    printf("positive =%d\n",c1);
    printf("zeros=%d\n",c2);
    printf("negative =%d\n",c3);
}