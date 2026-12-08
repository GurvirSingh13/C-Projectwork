/*
 * Program   : Marks matrix addition (part a)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 22
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int marks[5], i, total = 0, high, low;
    float avg;

    printf("enter marks of 5 students:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);
    }

    high = marks[0];
    low = marks[0];

    for (i = 0; i < 5; i++)
    {
        total = total + marks[i];

        if (marks[i] > high)
        {
            high = marks[i];
        }

        if (marks[i] < low)
        {
            low = marks[i];
        }
    }

    avg = total / 5.0;

    printf("total = %d\n", total);
    printf("average = %.2f\n", avg);
    printf("highest marks = %d\n", high);
    printf("lowest marks = %d", low);

    return 0;
}
