#include <stdio.h>
int main(){
    int num, r,o,new_num=0;
    printf("Enter the number: ");
    scanf("%d",&num);
    o=num;
    while(num>0){
        r=num%10;
        new_num=new_num +(r*r*r);
        num=num/10;
    }
    if(new_num == o ){
        printf("YES\n");
    }
    else{
        printf("NO\n");
    }
}