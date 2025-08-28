//Q5. Implement a program to show the use of logical operators (&&, ||, !). (Cognizant Genc Next, 2018)
#include <stdio.h>

int main() {
    int a = 5;
    int b = 10;
    int c = 12;

    
    if (a > 0 && b > 0) {
        printf("Both a and b are greater than 0.\n");
    } else {
        printf("Either a or b is not greater than 0.\n");
    }

 
    if (a > 0 || c > 0) {
        printf("Either a or c is greater than 0.\n");
    } else {
        printf("Neither a nor c is greater than 0.\n");
    }

   
    if (!c) {
        printf("c is zero.\n");
    } else {
        printf("c is non-zero.\n");
    }

    return 0;
}

