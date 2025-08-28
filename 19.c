//Q19.Implement a program to print the multiplication table of a given number using a do-while loop.
#include <stdio.h>

int main() {
    int number, i = 1;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Multiplication table of %d:\n", number);
    do {
        printf("%d x %d = %d\n", number, i, number * i);
        i++; 
    } while (i <= 10);

    return 0;
}

