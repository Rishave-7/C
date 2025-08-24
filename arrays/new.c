#include <stdio.h>

int main()
{
    int marks[5];
    float sum = 0, avg;
    printf("Enter the marks\n");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        sum = sum + marks[i];
    }
    avg = sum / 5;
    printf("The sum is %f", sum);
    printf("\nThe average is %f", avg);

    return 0;
}