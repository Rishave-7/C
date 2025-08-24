#include <stdio.h>

int main(){
    int arr[7]={1,3,5,7,9,11,13};
    printf("The array is :");
    for(int i=0;i<7;i++){
        printf("%d ",arr[i]);
    }
    int sum_even=0;
    int sum_odd=0;
     for(int i=0;i<7;i++){
        if(i%2!=0) sum_odd+=arr[i];
        else sum_even+=arr[i];
     }
    printf("\nThe sum of odd indexed elements is : %d",sum_odd);
    printf("\nThe sum of even indexed elements is : %d",sum_even);
    return 0;
}