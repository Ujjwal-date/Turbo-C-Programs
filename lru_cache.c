#include <stdio.h>

#define SIZE 5

void main()
{
    int cache[SIZE];
    int n, i, j, page;
    int found, position;
    int hits = 0, faults = 0;

    for(i = 0; i < SIZE; i++)
        cache[i] = -1;

    printf("Enter number of page requests: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid request count.");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("\nEnter page number: ");
        scanf("%d", &page);

        found = 0;
        position = -1;

        for(j = 0; j < SIZE; j++)
        {
            if(cache[j] == page)
            {
                found = 1;
                position = j;
                break;
            }
        }

        if(found)
        {
            hits++;

            for(j = position; j > 0; j--)
                cache[j] = cache[j - 1];

            cache[0] = page;

            printf("Page Hit.");
        }
        else
        {
            faults++;

            for(j = SIZE - 1; j > 0; j--)
                cache[j] = cache[j - 1];

            cache[0] = page;

            printf("Page Fault.");
        }

        printf("\nCache: ");

        for(j = 0; j < SIZE; j++)
        {
            if(cache[j] == -1)
                printf("- ");
            else
                printf("%d ", cache[j]);
        }
    }

    printf("\n\nTotal Hits: %d", hits);
    printf("\nTotal Faults: %d", faults);
    printf("\nHit Ratio: %.2f%%",
           (float)hits / n * 100);
}
