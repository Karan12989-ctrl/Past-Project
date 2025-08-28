//Q6.Write a program to demonstrate implicit and explicit type casting. (Wipro Elite NTH, 2018)

#include <stdio.h>

int main() {
    int Integer = 10;
    float Pointer = 5.5;
    char Alpha = 'A';

    float implicitFloat = Integer;
    printf("Implicit casting (int to float): %d to %f\n", Integer, implicitFloat);

    int implicitInt = Pointer;
    printf("Implicit casting (float to int): %f to %d\n", Pointer, implicitInt);

    int implicitCharToInt = Alpha;
    printf("Implicit casting (char to int): %c to %d\n", Alpha, implicitCharToInt);

    float explicitFloat = (float)Integer;
    printf("Explicit casting (int to float): %d to %f\n",Integer, explicitFloat);

    int explicitInt = (int)Pointer;
    printf("Explicit casting (float to int): %f to %d\n", Pointer, explicitInt);

    char explicitIntToChar = (char)Integer;
    printf("Explicit casting (int to char): %d to %c\n", Integer, explicitIntToChar);

    return 0;
}

