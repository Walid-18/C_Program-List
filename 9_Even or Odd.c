//C Program to Check Whether Number is Even or Odd

#include <stdio.h>
int main(){

    int a;
    printf("Enter a number to check whether number is even or odd:");
    scanf("%d", &a);

    if(a%2==0){printf("%d is even", a);}

    else{printf("%d is odd", a);}

    return 0;

}
