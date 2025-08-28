//Q23. Create a program to find the sum of the first n terms of the arithmetic series.

#include <stdio.h>

int main() {
    int firstTerm, commonDifference, n,i;

    printf("Enter the first term of the arithmetic series: ");
    scanf("%d", &firstTerm);

    printf("Enter the common difference of the arithmetic series: ");
    scanf("%d", &commonDifference);

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    int sum = 0;
    for ( i = 0; i < n; i++) {
        sum += firstTerm + i * commonDifference;
    }

    printf("Sum of the first %d terms of the arithmetic series = %d\n", n, sum);

    return 0;
}


