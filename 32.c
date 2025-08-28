//Q32. Implement a function that returns the nth Fibonacci number

#include <stdio.h>

int fibonacci(int n) {
	int i;
    if (n <= 0) {
        return -1; 
    }
    if (n == 1 || n == 2) {
        return 1; 
    }

    int a = 1, b = 1, c;
    for ( i = 3; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }

    return b; 
}

int main() {
    int n;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    int result = fibonacci(n);

    if (result == -1) {
        printf("Invalid input! Please enter a positive integer for n.\n");
    } else {
        printf("The %dth Fibonacci number is: %d\n", n, result);
    }

    return 0;
}

