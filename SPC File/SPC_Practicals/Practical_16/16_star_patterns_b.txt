/*
 * Program   : Star patterns (part b)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 16
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int i, j;

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6 - i; j++)
        {
            printf(" ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
