//ASCII Value of a Character//
#include <stdio.h>
int main() {
    char c;
    printf("Enter a character: ");
    if (scanf("%c", &c) != 1) {
        printf("Invalid input!");
        return 1;
    }
    printf("ASCII value of '%c' = %d\n", c, (int)c);
    printf("The next character's ASCII value will be %d\n", (int)c + 1);
    return 0;
}