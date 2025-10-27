#include <stdio.h>


void main(){
    const int gst=18;
    int op;
    printf("Enter product price : ");
    scanf("%d", &op);
    float gst_price = op*gst/100;
    printf("Original Price : %d", op);
    printf("\nGST %f", gst_price);
    printf("\nTotal Bill : %f" ,gst_price+op);
}
