#include <stdio.h>

int faccalc(num){
    int fac=1;
    while (num!=1){
            fac=fac*num;
            num=num-1;
    }

    return fac;
}

void main(){
    int inp;
    printf("Enter a positive number : ");
    scanf("%d", &inp);
    printf("\nFactorial of %d : %d", inp, faccalc(inp));
}
