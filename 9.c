//Q9.Write a program to convert an integer to a float and perform an arithmetic operation. (Infosys HackwithInfy, 2018)
#include <stdio.h>

int main() {
    int iVar;
    float fVar, result;

    printf("Enter an integer: ");
    scanf("%d", &iVar);

    printf("Enter a floating-point number: ");
    scanf("%f", &fVar);

    float floatFromInt = (float)iVar;

    result = floatFromInt + fVar;

    printf("Integer value: %d\n", iVar);
    printf("Converted to float: %f\n", floatFromInt);
    printf("Floating-point value: %f\n", fVar);
    printf("Result of addition: %f\n", result);

    return 0;
}

