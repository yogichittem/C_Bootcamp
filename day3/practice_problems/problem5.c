#include <stdio.h>
/*int min(int a,int b){
    if(a<b){
        return a;
    }
    return b;
}
int gcd(int a,int b){
    for(int i=min(a,b);i>0;i--){
    if(a%i==0 && b%i==0){
    return i;
    }
    return 1;
    }
}
*/
int gcd(int a,int b){
    if(b==0){
        return a;
    }
    return gcd(b , a%b);

}
int main(){
    int a,b;
    printf("Enter the  number a: ");
    scanf("%d",&a);
    printf("Enter the number b: ");
    scanf("%d",&b);
    int hcf=gcd(a,b);
    printf("HCF of %d and %d is %d",a,b,hcf);
}
// #include <stdio.h>
// int gcd(int a, int b, int min){
    
//     if(a%min==0 && b%min==0){
//        return min;
//     }
//     return gcd(a,b,min-1);
   
// }
// int main() {
//     int a, b, min;
  
//     printf("enter value a: ");
//     scanf("%d", &a);
//     printf("enter value b: ");
//     scanf("%d", &b);
//     if(a>b) {
//         min=b;
//     }
//     else{
//         min=a;
//     } 
//     printf("answer to this is %d",gcd(a, b, min));
    

// }