//Q38.Write a recursive function to find the nth Fibonacci number.

#include <stdio.h>

int fibonacci(int n) {
    // Base cases
    if (n <= 0) {
        return 0; 
    } else if (n == 1) {
        return 1; 
    } else {
        
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n;

    printf("Enter a positive integer n to find the nth Fibonacci number: ");
    scanf("%d", &n);

    int result = fibonacci(n);

    printf("The %dth Fibonacci number is: %d\n", n, result);

    return 0;
}

