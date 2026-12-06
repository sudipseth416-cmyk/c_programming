#include <stdio.h>

int main() {
    int n, count = 0, sum = 0;

    printf("Enter a positive integer: ");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input! Please enter a positive integer.\n");
        return 1;
    }

    // Check whether N itself is prime
    int isPrime = 1;

    if (n == 1) {
        isPrime = 0;
    } else {
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    // Find all prime numbers between 1 and N
    printf("\nPrime numbers between 1 and %d:\n", n);

    for (int num = 2; num <= n; num++) {
        int prime = 1;

        for (int j = 2; j * j <= num; j++) {
            if (num % j == 0) {
                prime = 0;
                break;
            }
        }

        if (prime) {
            printf("%d ", num);
            count++;
            sum += num;
        }
    }

    printf("\n\nTotal prime numbers: %d", count);
    printf("\nSum of prime numbers: %d\n", sum);

    return 0;
}