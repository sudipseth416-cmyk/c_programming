#include<stdio.h>
int square(int n){
    return n*n;
}
int cube(int n){
    return n*n*n;
}
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    printf("Square of %d is %d\n",n,square(n));
    printf("Cube of %d is %d\n",n,cube(n));
    return 0;
}