//Q31. Write a function to calculate the factorial of a number

#include <stdio.h>

int factorial(int n) {
    if (n < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return -1;  
    } else if (n == 0 || n == 1) {
        return 1; 
    } else {
        return n * factorial(n - 1);  
    }
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    int result = factorial(number);
    if (result != -1) {
        printf("Factorial of %d is %d\n", number, result);
    }

    return 0;
}

