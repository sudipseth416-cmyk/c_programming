#include<stdio.h>
int main(){
    int principal, rate, time;
    printf("Enter the principal amount, rate of interest and time in years: ");
    if(scanf("%d %d %d",&principal,&rate,&time)!=3){
        printf("Invalid input!");
        return 1;
    }
    float simple_interest = (principal * rate * time) / 100; 
    printf("Simple Interest = %.2f\n", simple_interest);
    printf("Total Amount = %.2f\n", principal + simple_interest);
    return 0;
}