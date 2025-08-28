//Q10.Implement a program to read a double value, cast it to an int, and print the result. (Cognizant Genc Next, 2020)
#include <stdio.h>

int main() {
    double dVar;
    int iVar;

    printf("Enter a double value: ");
    scanf("%lf", &dVar);
    
    iVar = (int)dVar;

    printf("Double value: %f\n", dVar);
    printf("Integer value: %d\n", iVar);

    return 0;
}

