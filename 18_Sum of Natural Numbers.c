//C Program to Calculate Sum of Natural Numbers

#include <stdio.h>
int main(){

    int n, sum;
    printf("Enter a positive integer:");
    scanf("%d", &n);

    sum = n*(n+1)/2;

    printf("Sum of Natural Numbers=%d", sum);

    return 0;

}

/*
int main() {
    int n, i, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Loop from 1 up to n
    for (i = 1; i <= n; ++i) {
        sum += i;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}*/
