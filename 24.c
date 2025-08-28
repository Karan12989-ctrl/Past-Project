//Q24.Write a program to generate the prime numbers up to n.

 #include <stdio.h>

int isPrime(int num) {
	int i;
    if (num <= 1) {
        return 0; 
    }
    for ( i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int n,i;

    printf("Enter a number (n): ");
    scanf("%d", &n);

    printf("Prime numbers up to %d are: ", n);
    for (i = 2; i <= n; i++) {
        if (isPrime(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

