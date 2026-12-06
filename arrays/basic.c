// Write a C program that:
// 1. Takes the size of an array from the user.
// 2. Accepts n integer elements.
// 3. Calculates their sum.
// 4. Finds the maximum and minimum elements.
// 5. Calculates the average.
#include<stdio.h>
int main(){
    int n;
    printf("Enter the total numbers you want to enter into the array: ");
    scanf("%d",&n);
    if(n<1 ||n>100){
        printf("Invalid input! Please enter a positive integer between 1 and 100.\n");
        return 1;
    }
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter element %d: ",i+1);
        scanf("%d",&arr[i]);
    }
    int sum=0;
    int max=arr[0];
    int min=arr[0];
    for(int i=0;i<n;i++){
        sum+=arr[i];
        if(arr[i]>max){
            max=arr[i];
        }
        if(arr[i]<min){
            min=arr[i];
        }
    }
    float average=(float)sum/n;
    printf("Sum of the array elements is: %d\n",sum);
    printf("Maximum element in the array is: %d\n",max);
    printf("Minimum element in the array is: %d\n",min);
    printf("Average of the array elements is: %.2f\n",average);
    return 0;
}