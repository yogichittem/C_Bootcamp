#include <stdio.h>
int main(){
    char str[]="coding";
    int count=0;
    while(str[count]!='\0'){
        count++;
    }
    printf("Length of the string is: %d\n", count);

}