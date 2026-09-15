#include<stdio.h>
int main (){
    int n, i, multiply;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for(i=1; i<=10; i++){
        multiply = n * i;
        printf("%d x %d = %d\n", n, i, multiply);
    }
return 0;
}
