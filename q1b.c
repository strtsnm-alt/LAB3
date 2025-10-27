#include <stdio.h>

void main(){
    float bonus = 0.1;
    float salary;
    float tax=0.05;
    printf("Enter the basic salary : ");
    scanf("%f", &salary);
    float fixed_bonus = salary*bonus;
    float taxed_salary = salary*tax;
    printf("Basic salary  : %f", salary);
    printf("\nBonus (%f %) : %f", bonus*100, fixed_bonus);
    printf("\nTax (%f %) : %f", tax*100, taxed_salary);
    printf("\nNet salary : %f", salary+fixed_bonus-taxed_salary);
}
