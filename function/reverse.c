#include<stdio.h>
int reverse(int n){
    int rev=0;
    while(n>0){
        rev=rev*10+n%10;
        n=n/10;
    }
    return rev;
}
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    if(n<0){
        printf("Invalid input! Please enter a non-negative integer.\n");
        return 1;
    }
    printf("Reverse of %d is %d\n",n,reverse(n));
    return 0;
}