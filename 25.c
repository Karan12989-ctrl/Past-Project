//Q25. Implement a program to print the factorial series up to n terms
#include <stdio.h>

int factorial(int num) {
    if (num == 0 || num == 1) {
        return 1;
    }
    int fact = 1,i;
    for (i = 2; i <= num; i++) {
        fact *= i;
    }
    return fact;
}

int main() {
    int n,i;

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    printf("Factorial series up to %d terms:\n", n);
    for ( i = 0; i < n; i++) {
        printf("%d! = %d\n", i, factorial(i));
    }

    return 0;
}

