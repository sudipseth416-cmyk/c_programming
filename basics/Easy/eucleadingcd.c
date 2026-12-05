#include <stdio.h>

int main() {
    int a, b, x, y;

    printf("Enter two positive integers: ");

    if (scanf("%d %d", &a, &b) != 2) {
        printf("Invalid input!\n");
        return 1;
    }

    if (a <= 0 || b <= 0) {
        printf("Please enter positive integers.\n");
        return 1;
    }

    x = a;
    y = b;

    // Calculate GCD using Euclidean Algorithm
    while (y != 0) {
        int remainder = x % y;
        x = y;
        y = remainder;
    }

    int gcd = x;

    // Calculate LCM
    int lcm = (a / gcd) * b;

    printf("GCD of %d and %d is: %d\n", a, b, gcd);
    printf("LCM of %d and %d is: %d\n", a, b, lcm);

    return 0;
}