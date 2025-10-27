#include <stdio.h>

void main(){
    int dividend, divisor;
    printf("Enter dividend : ");
    scanf("%d", &dividend);
    printf("Enter divisor : ");
    scanf("%d", &divisor);
    printf("\nQuotient = %d", dividend/divisor);
    printf("\nReminder = %d", dividend%divisor);
}
