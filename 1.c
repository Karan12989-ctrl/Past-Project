//Q1.Write a program to demonstrate the use of bitwise operators (&, |, ^, ~, <<, >>). (TCS CodeVita, 2020)

#include <stdio.h>

int main() {
    int a=60,b=13;      
    int result;

    // Bitwise AND
    result = a & b;        
    printf("Result of %d & %d = %d\n", a, b, result);

    // Bitwise OR
    result = a | b;         
    printf("Result of %d | %d = %d\n", a, b, result);

    // Bitwise XOR
    result = a ^ b;        
    printf("Result of %d ^ %d = %d\n", a, b, result);

    // Bitwise NOT
    result = ~a;            
    printf("Result of ~%d = %d\n", a, result);

    // Left shift
    result = a << 2;      
    printf("Result of %d << 2 = %d\n", a, result);

    // Right shift
    result = a >> 2;        
    printf("Result of %d >> 2 = %d\n", a, result);

    return 0;
}

