//C Program to Multiply Two Floating-Point Numbers

#include <stdio.h>
int main(){

    printf("Enter two floating-point numbers: ");
    float a,b;
    scanf("%f%f", &a, &b);

    float Multiply;
    Multiply = a*b;

    printf("%f", Multiply);

/*  float a, n;
    scanf("%f %f", &a, &b);
    printf("Multiply of two floating-point numbers = %f", a*b);
*/
    return 0;

}
