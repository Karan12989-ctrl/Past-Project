//Q3.Write a program to perform arithmetic operations (+, -, *, /, %) on two numbers. (Wipro Elite NTH, 2021)
#include <stdio.h>

int main() {
    int num1, num2;
    int sum, difference, product, modulus;
    float quotient;

    
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);

   
    sum = num1 + num2;
    difference = num1 - num2;
    product = num1 * num2;
    quotient = (float)num1 / num2;  
    modulus = num1 % num2;

    // Display the results
    printf("Sum: %d\n", sum);
    printf("Difference: %d\n", difference);
    printf("Product: %d\n", product);
    printf("Quotient: %.2f\n", quotient);
    printf("Modulus: %d\n", modulus);

    return 0;
}

