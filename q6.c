
#include <stdio.h>

void cir(float r){
    float circum;
    float dia;
    float area;
    printf("\ngiven radisu is %f", r);
    circum = 2*3.14159265*r;
    dia = 2*r;
    area = 3.141592*r*r;
    printf("\nCirumference : %f units", circum);
    printf("\nDiameter : %f units", dia);
    printf("\narea : %f units", area);
}

void main(){
    float r;
    printf("Enter radius : ");
    scanf("%f", &r);
    cir(r);
}
