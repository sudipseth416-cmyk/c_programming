#include<stdio.h>
int main(){
    printf("Enter two integers: ");
    int a,b;
    if(scanf("%d %d",&a,&b)!=2){   
        printf("Invalid input!");
        return 1;
    }
    int max;
    if(a>b){
        max=a;
    }else{
        max=b;
    }
    int gcd = 1;
    for(int i=1;i<=max;i++){
        if(a%i==0 && b%i==0){
            gcd=i;
        }
    }
    printf("GCD of %d and %d is: %d\n",a,b,gcd);
    printf("LCM of %d and %d is: %d\n",a,b,(a*b)/gcd);
    return 0;
}