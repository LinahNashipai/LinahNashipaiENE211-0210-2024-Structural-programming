// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>
#define BUFFER_SIZE 5

int buffer[BUFFER_SIZE];
int next = 0;
int count = 0;

void insertSample(int value)
{
    buffer[next] = value;
    next = (next + 1) % BUFFER_SIZE;

    if(count < BUFFER_SIZE)
    {
        count++;
    }
}
void printSamples()
{
    int i,start;
    printf("Stored sampled (oldest to newest): ");

    if(count == 0)
    {
        printf("No samples stored,\n");
        return;
    }
    start = (next - count + BUFFER_SIZE) % BUFFER_SIZE;

    for(i = 0; i < count; i++)
        {
            printf("%d" , buffer[(start + i) % BUFFER_SIZE]);
        }
    printf("\n");
}
int main()
{
    int value;
    printf("Circular Data Logger\n");
    printf("Buffer size is %d\n" , BUFFER_SIZE);
    printf("Enter integers to store samples.\n");
    printf("Enter -1 to stop input .\n");

    while(1)
        {
            printf("Enter a new sample:");
            scanf("%d" , &value);

            if(value == -1)
            {
                break;
            }
            insertSample(value);
        }
    printSamples();

    return 0;
}
