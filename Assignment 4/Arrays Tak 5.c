
#include <stdio.h>

int main()
{
    int numbers[100], n, i, j, temp;

    printf("Input the size of array: ");
    scanf("%d", &n);

    printf("Input %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        printf("element - %d: ", i);
        scanf("%d", &numbers[i]);
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - 1 - i; j++)
        {
            if(numbers[j] > numbers[j + 1])
            {
                temp = numbers[j];

                numbers[j] = numbers[j + 1];

                numbers[j + 1] = temp;
            }
        }
    }

    printf("Elements of array in sorted ascending order: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", numbers[i]);
    }

    return 0;
}
