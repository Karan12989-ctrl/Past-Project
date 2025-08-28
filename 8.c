//Q8.Create a program to read a character, cast it to its ASCII value, and print it. (TCS Digital, 2019)
#include <stdio.h>

int main() {
    char cVar;
    int asciiValue;

    printf("Enter a character: ");
    scanf("%c", &cVar);

    asciiValue = (int)cVar;

    printf("Character: %c\n", cVar);
    printf("ASCII value: %d\n", asciiValue);

    return 0;
}

