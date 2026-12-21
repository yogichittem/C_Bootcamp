#include <stdio.h>
// int swap2(int b,int a){
//     return a;
// }
// int swap(int a,int b){
//     swap2(b,a);
//     return b;


// }
// int main(){
//     int a,b;
//     printf("Enter the number a: ");
//     scanf("%d",&a);
//     printf("Enter the number b: ");
//     scanf("%d",&b);
//     int c=swap(a,b);
//     int d=swap2(b,a);
//     printf("After swap a=%d ,b=%d",c,d);
// }
int main(){
    int a,b;
    printf("Enter the number a: ");
    scanf("%d",&a);
    printf("Enter the number b: ");
    scanf("%d",&b);
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("a is %d \n ", a);
    printf("b is %d \n",b);
}