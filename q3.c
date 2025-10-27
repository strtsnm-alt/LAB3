#include <stdio.h>

int v1, v2;

int swap(){
    int v3=v1;
    v1=v2;
    v2=v3;
    printf("\n%d, %d", v1,v2);
}

void main(){
    printf("first number : ");
    scanf("%d", &v1);
    printf("second number : ");
    scanf("%d", &v2);
    printf("\n%d, %d", v1,v2);
    swap();
}
