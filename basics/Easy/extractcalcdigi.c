//extract and calculate the digit ;
// Number of digits.
// Sum of all digits.
// Product of all digits.
// Reverse of the number.
// First and last digit.
#include <stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    int original_num = num;
    int count = 0;
    while(num != 0){
        count++;
        num /= 10;
    }
    printf("Number of digits: %d\n", count);
    num = original_num;
    int sum = 0;
    int product = 1;
    int reverse = 0;
    int first_digit = 0;
    int last_digit = 0;

    // Calculate sum, product, and reverse
    while(num != 0){
        int digit = num % 10;
        sum += digit;
        product *= digit;
        reverse = reverse * 10 + digit;
        if(num / 10 == 0){
            first_digit = digit;
        }
        last_digit = digit;
        num /= 10;
    }

    printf("Sum of all digits: %d\n", sum);
    printf("Product of all digits: %d\n", product);
    printf("Reverse of the number: %d\n", reverse);
    printf("First digit: %d\n", first_digit);
    printf("Last digit: %d\n", last_digit);

    return 0;
}