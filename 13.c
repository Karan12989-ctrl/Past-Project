//Q13.Write a program to check if a given number is positive, negative, or zero using if-else statements. (Capgemini Tech Challenge, 2020)
#include <stdio.h>

int main() {
    int number;

   
    printf("Enter a number: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("%d is a positive number.\n", number);
    } else if (number < 0) {
        printf("%d is a negative number.\n", number);
    } else {
        printf("%d is zero.\n", number);
    }

    return 0;
}

