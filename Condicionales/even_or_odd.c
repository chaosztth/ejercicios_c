// Exercise 2: the program check if a given number is odd or not

#include <stdio.h>

int main() {
    int number;

    printf("Please distinguished entity, select your number, and I, your humble servant, will check if is even or odd: \n");
    printf(">>> ");
    scanf("%i", &number);

    if (number%2 == 0) { // Parity check
        printf("So, your number is ODD. Not a strange number, tho.\n");
    }

    else {
        printf("So, your number is EVEN not odd. Cool i guess. \n");
    }

    return 0;
}