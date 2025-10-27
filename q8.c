#include <stdio.h>

void main(){
    int rate;
    int hours;
    int bonus = 1000;
    printf("Enter your hourly rate : ");
    scanf("%d", &rate);
    printf("Enter the number of hours worked : ");
    scanf("%d", &hours);
    printf("Your weekly salary is : %d", (rate*hours)+bonus);
}
