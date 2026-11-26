
#include <stdio.h>

#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];

int count = 0;
int nextIndex = 0;

void insertSample(int value)
{
    buffer[nextIndex] = value;

    nextIndex = (nextIndex + 1) % BUFFER_SIZE;

    if(count < BUFFER_SIZE)
    {
        count++;
    }
}

void printSamples()
{
    int i, start;

    if(count == 0)
    {
        printf("No samples stored.\n");
    }
    else
    {
        printf("Samples from oldest to newest: ");

        if(count < BUFFER_SIZE)
        {
            start = 0;
        }
        else
        {
            start = nextIndex;
        }

        for(i = 0; i < count; i++)
        {
            printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
        }

        printf("\n");
    }
}

int main()
{
    int choice, value;

    do
    {
        printf("\n1. Insert new sample\n");
        printf("2. Print stored samples\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter sensor value: ");
                scanf("%d", &value);

                insertSample(value);
                printf("Sample inserted successfully.\n");
                break;

            case 2:
                printSamples();
                break;

            case 3:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 3);

    return 0;
}
