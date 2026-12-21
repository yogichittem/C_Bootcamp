#include<stdio.h>
int main(){
    char str[10];
    printf("Enter the string: ");
    scanf("%[^\n]",str);
    int count1=0,count2=0,i=0;
    while(str[i]!='\0'){
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
            count1++;
        }
        else{
            count2++;
        }
        i++;
    }
    printf(" vowels: %d\n", count1);
    printf(" consonants: %d\n", count2);
    return 0;
}