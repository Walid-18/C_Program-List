#include <stdio.h>
int main(){
    int a, b;
    printf("Enter two numbers:");
    scanf("%d%d", &a, &b);

    int sum;
    sum = a + b;

    int subtract;
    subtract = a - b;

    int multiplies;
    multiplies = a * b;

    int divides;
    divides = a / b;

    printf("The addition is: %d\n", sum);
    printf("The subtraction is: %d\n", subtract);
    printf("The multiplication is: %d\n", multiplies);
    printf("The division is: %d", divides);

    return 0;

}
