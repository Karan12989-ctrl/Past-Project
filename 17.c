//Q17.Write a program to reverse a given number using a while loop.
#include <stdio.h>

int main() {
    int number, reversedNumber = 0, remainder;

    printf("Enter  number`s: ");
    scanf("%d", &number);

    while (number != 0) {
        remainder = number % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        number = number / 10;
    }

    printf("Reversed number: %d\n", reversedNumber);

    return 0;
}

