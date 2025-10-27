#include <stdio.h>

void discount(int op, int disc){
    printf("\nOriginal price : %d", op);
    int dp=op-(op*disc/100);
    printf("\nDiscounted price : %d", dp);

}

void main(){
    int op;
    int disc;
    printf("Enter original price : ");
    scanf("%d", &op);
    printf("\nDiscount  : ");
    scanf("%d", &disc);
    discount(op, disc);
}
