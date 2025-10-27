#include <stdio.h>
#include <string.h>



int pal(char s){
    int len = strlen(s);
    printf("Length is : %d", len);
    for (int i=0; i<=len; i++){
        if (s[i]==s[len-i-1]){
            printf("yes");
            return 1;
        else
            return 0;
        }
    }
}

void main(){
    char s[] = "hihih";
    pal(s);
}
