//Q7. Implement a program that converts a floating-point number to an integer and prints both values. (Capgemini Tech Challenge, 2020)
#include <stdio.h>

int main() {
    float fVar;
    int iVar;

    printf("Enter a floating-point number: ");
    scanf("%f", &fVar);

    iVar = (int)fVar;

    
    printf("Floating-point value: %f\n", fVar);
    printf("Integer value: %d\n", iVar);

    return 0;
}

