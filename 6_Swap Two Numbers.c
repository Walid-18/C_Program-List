//C Program to Swap Two Numbers
#include<stdio.h>
int main(){

    int a,b, temp;
    printf("Number a: ");
    scanf("%d", &a);
    printf("Number b: ");
    scanf("%d", &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swaping: \n");
    printf("Number a : %d\n", a);
    printf("Number b : %d", b);

    return 0;
}
