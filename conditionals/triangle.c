// Write a C program that accepts three angles of a triangle and determines:
// 1. Whether the triangle is valid.
// 2. If valid, whether it is:
//    - Acute-angled triangle
//    - Right-angled triangle
//    - Obtuse-angled triangle
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the three angles of the triangle: ");
    if(scanf("%d %d %d",&a,&b,&c)!=3){
        printf("Invalid input!");
        return 1;
    }
    if(a<=0 || b<=0 || c<=0){
        printf("Invalid input! Angles must be positive integers.\n");
        return 1;
    }
    if(a+b+c != 180){
        printf("The triangle is not valid.\n");
    }else{
        printf("The triangle is valid.\n");
        if(a<90 && b<90 && c<90){
            printf("It is an acute-angled triangle.\n");
        }else if(a==90 || b==90 || c==90){
            printf("It is a right-angled triangle.\n");
        }else{
            printf("It is an obtuse-angled triangle.\n");
        }
    }
    return 0;
}