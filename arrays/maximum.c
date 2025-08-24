#include <stdio.h>

int main(){
    int arr[5];
    printf("Enter the elements :\n");
    for (int i=0;i<5;i++){
       scanf("%d",&arr[i]);
    }
    printf("The array is :\n");
    for (int i=0;i<5;i++){
        printf("%d ", arr[i]);
    }
    int max=arr[0];
    for(int i=0;i<5;i++){
        if (max<arr[i]){
            max=arr[i];
        }
    }
    printf("\nThe maximum element of the array is :%d",max);
    return 0;
}