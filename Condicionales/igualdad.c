// Exercise 1: Write a C program to accept two integers and check whether they are equal or not.

#include <stdio.h>

int main() {
    int n1, n2; // For simplicity, the program will ask for 2 integers

    printf("Please, introduce number 1: \n");
    scanf("%i", &n1);

    printf("Now, the number 2: \n");
    scanf("%i", &n2);

    if (n1 == n2) {
        printf("Cool, they're the same number!\n");
    }

    else {
        printf("They're different numbers,\n VERY\n VERY\n INTERESTING.\n");
    }

    return 0;
}