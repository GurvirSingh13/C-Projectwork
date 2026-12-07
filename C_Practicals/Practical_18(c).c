#include <stdio.h>

int main()
{
    int i;

    printf("using continue:\n");
    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
        {
            continue;
        }
        printf("%d ", i);
    }

    printf("\nusing break:\n");
    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
        {
            break;
        }
        printf("%d ", i);
    }

    printf("\nusing goto:\n");
    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    return 0;
}
