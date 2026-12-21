#include<stdio.h>
#include<string.h>
int main(){
    char str[]={};
    printf("Enter a string: ");
    scanf("%s",str);
    int l=strlen(str);
    for(int i=0;i<l/2;i++){
        if(str[i]!=str[l-i-1]){
            printf("The string is not a palindrome\n");
            return 0;
        }
    }
    printf("The string is a palindrome\n");
    return 0;
}