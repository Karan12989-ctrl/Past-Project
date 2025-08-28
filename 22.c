//Q22. Implement a program to calculate the sum of the first n terms of the geometric series
#include <stdio.h>

int main() {
    double firstTerm, commonRatio,i;
    int n;

    printf("Enter the first term of the geometric series: ");
    scanf("%lf", &firstTerm);

    printf("Enter the common ratio of the geometric series: ");
    scanf("%lf", &commonRatio);

    printf("Enter the number of terms (n): ");
    scanf("%d", &n);

    double sum = 0.0;
    for (i = 0; i < n; i++) {
        sum += firstTerm;
        firstTerm *= commonRatio;
    }

    printf("Sum of the first %d terms of the geometric series = %.2lf\n", n, sum);

    return 0;
}

