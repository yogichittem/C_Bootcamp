#include <stdio.h>
#include<string.h>

int main() {
    char str[100]={};
    scanf("%s",&str);
    int len=strlen(str);
    char t;
    scanf(" %c",&t);
    int index = -1;
    for(int i=0;i<len;i++){
        if(str[i]==t){
            index=i;
            break;
        }
    }
    if(index==-1){
        printf("-1");
    }
    else{
        printf("%d",index);
    }

}
