//Q2.Implement a program to demonstrate the use of the conditional (ternary) operator. (Infosys HackwithInfy, 2019)

#include <stdio.h>

int main() {
    int a,b;
    int max;
    
    printf("Enter the value of a & b:");
    scanf("%d %d",&a,&b);
    
    max = (a > b) ? a : b;

    printf("The greater value between %d and %d is %d\n", a, b, max);

    return 0;
}

