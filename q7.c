#include <stdio.h>

int pri(inp){
    int b=1;
    for (int i=2; i<inp && b; i++){
        if (inp%i==0){
            b=0;
        }
    }
    if (b){
        return 1;
    }else{
        return 0;
    }
}

void main(){
    int upper;
    int lower;
    printf("Enter upper limit : ");
    scanf("%d", &upper);
    printf("Enter lower limit : ");
    scanf("%d", &lower);
    printf("Prime numbers between %d-%d are : ", lower, upper);
    for (int i=lower; i<=upper; i++){
        if (pri(i))
            printf("%d, ", i);
    }
}
