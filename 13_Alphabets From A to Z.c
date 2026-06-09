//C Program to Print Alphabets From A to Z Using Loop

#include<stdio.h>
int main(){

    char c;
    printf("Alphabets From A to Z: ");

    for(c = 'A' ; c <= 'Z'; ++c){
        printf("%c ", c);
    }
    return 0;

}


/* using while_loop

#include <stdio.h>

int main() {
    char c = 'A';
    printf("Alphabets from A to Z: ");

    while (c <= 'Z') {
        printf("%c ", c);
        c++;
    }
    return 0;
}
*/
