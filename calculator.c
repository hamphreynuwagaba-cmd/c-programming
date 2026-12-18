#include <stdio.h>
int main() {
    float num1, num2, sum,diff,product,quotient;
    printf("ENTER THE FIRST NUMBER: ");
    scanf("%f", &num1);
    printf("ENTER THE SECOND NUMBER: ");
    scanf("%f", &num2);
    printf("THE SUM OF %.2f AND %.2f IS: %.2f\n", num1, num2, sum = num1 + num2);
    printf("THE DIFFERENCE OF %.2f AND %.2f IS: %.2f    \n", num1, num2, diff = num1 - num2);
    printf("THE PRODUCT OF %.2f AND %.2f IS: %.2f\n         ", num1, num2, product = num1 * num2);                  
    return 0;
}