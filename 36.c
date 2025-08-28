//Q36.Write a recursive function to find the sum of the first n natural numbers.

#include <stdio.h>

int sum(int n) {
    
    if (n == 0) {
        return 0;
    }
   
    else {
        return n + sum(n - 1);
    }
}

int main() {
    int n;

    // Input number from user
    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    // Calculate sum using sumOfFirstN function
    int result = sum(n);

    // Output the result
    printf("Sum of first %d natural numbers = %d\n", n, result);

    return 0;
}

