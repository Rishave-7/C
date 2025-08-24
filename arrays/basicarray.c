#include <stdio.h>

int main()
{
    int arr[7];
    printf("Enter the elements : \n");
    for (int i = 0; i <= 6; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("The array is : \n");
    for (int i = 0; i <= 6; i++)
    {

        printf("%d ", arr[i]);
    }
    printf("\nThe reverse  array is :\n");
    for (int i=6;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}  