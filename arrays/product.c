#include <stdio.h>

int main()
{
    int arr[4];
    printf("Enter the elements\n");
    for (int i = 0; i < 4; i++)
    {
        scanf("%d", &arr[i]);
    }
    int product=1;
    printf("The array is :\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%d ", arr[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        product = product * arr[i];
    }
    printf("\nThe product of the elements of the array is :%d", product);
    return 0;
}