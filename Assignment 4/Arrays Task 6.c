
#include <stdio.h>

int main()
{
    int numbers[100], n, i, value, position;

    printf("Input the size of array: ");
    scanf("%d", &n);

    printf("Input %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        printf("element - %d: ", i);
        scanf("%d", &numbers[i]);
    }

    printf("Input the value to be inserted: ");
    scanf("%d", &value);

    printf("Input the position: ");
    scanf("%d", &position);

    if(position < 1 || position > n + 1 || n >= 100)
    {
        printf("Invalid position or array is full.");
    }
    else
    {
        for(i = n; i >= position; i--)
        {
            numbers[i] = numbers[i - 1];
        }

        numbers[position - 1] = value;

        n++;

        printf("After inserting, the new list is: ");

        for(i = 0; i < n; i++)
        {
            printf("%d ", numbers[i]);
        }
    }

    return 0;
}
