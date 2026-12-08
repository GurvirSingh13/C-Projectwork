/*
 * Program   : Duplicate elements
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 23
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int a[100], n, i, j, found = 0;

    printf("enter size of array: ");
    scanf("%d", &n);

    printf("enter array elements:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("duplicate elements are: ");
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if (found == 0)
    {
        printf("no duplicates");
    }

    return 0;
}
