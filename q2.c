
#include <stdio.h>

int max(int v1, int v2){
    if (v1>=v2)
        return v1;
    else
        return v2;
}

void main(){
    int n1,n2;
    printf("Enter first number : ");
    scanf("%d", &n1);
    printf("Enter second number : ");
    scanf("%d", &n2);
    printf("Max is : %d",max(n1,n2));
}
