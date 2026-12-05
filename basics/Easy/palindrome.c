#include<stdio.h>
int main(){
    int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num==0 || num<0){
        printf("Invalid input! Please enter a positive integer.\n");
        return 1;
    }
    int original_num = num;
    int reverse = 0;
    while(num != 0){
        int digit=num%10;
        reverse=reverse*10+digit;
        num/=10;
    }
    if(reverse==original_num){
        printf("%d is a palindrome number.\n",original_num);
    }else{
        printf("%d is not a palindrome number.\n",original_num);
    }
    return 0;
}