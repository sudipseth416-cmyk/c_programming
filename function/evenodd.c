#include<stdio.h>
int evenodd(int n){
    if(n%2==0){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    if(evenodd(n)){
        printf("%d is an even number\n",n);
    }
    else{
        printf("%d is an odd number\n",n);
    }
    return 0;
}