// 1
// 12
// 123
// 1234
// 12345
#include<stdio.h>
int main(){
    int n;
    printf("Enter the number of rows: ");
    if(scanf("%d",&n)!=1){
        printf("Invalid input!");
        return 1;
    }
    if(n<=0){
        printf("Invalid input! Please enter a positive integer.\n");
        return 1;
    }
    for (int i=n;i>=1;i--){
        for(int j=1;j<=i;j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}