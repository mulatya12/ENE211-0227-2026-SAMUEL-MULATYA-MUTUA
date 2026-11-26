
#include <stdio.h>

int main()
{
    int numbers[100], n, i, sum = 0;

    printf("Input the number of elements: ");
    scanf("%d", &n);

    printf("Input %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        printf("element - %d: ", i);
        scanf("%d", &numbers[i]);
    }

    for(i = 0; i < n; i++)
    {
        sum = sum + numbers[i];
    }

    printf("Sum of all elements stored in the array is: %d", sum);

    return 0;
}

