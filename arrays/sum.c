#include <stdio.h>

int main(){
    int arr[4];
    printf("Enter the elements\n");
    for (int i = 0; i < 4; i++)
    {
        scanf("%d", &arr[i]);
    }
    int sum = 0;
    printf("The array is :\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%d ", arr[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        sum = sum + arr[i];
    }
    printf("\nThe sum of the elements of the array is :%d", sum);
    return 0;
}