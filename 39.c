//Q39.Create a recursive function to find the length of a string

#include <stdio.h>

int stringLength(char str[]) {
    
    if (str[0] == '\0') {
        return 0;
    } else {
        
        return 1 + stringLength(str + 1);
    }
}

int main() {
    char inputString[100];

    printf("Enter a string: ");
    scanf("%s", inputString);

    int length = stringLength(inputString);

    printf("Length of the string \"%s\" is: %d\n", inputString, length);

    return 0;
}

