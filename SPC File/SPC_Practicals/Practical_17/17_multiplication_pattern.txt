/*
 * Program   : Multiplication pattern
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 17
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6; j++)
        {
            printf("%d ", i * j);
        }
        printf("\n");
    }

    return 0;
}
