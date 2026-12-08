/*
 * Program   : Sum natural numbers
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 11
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    printf("enter a number: ");
    scanf("%d", &n);

    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    printf("sum = %d", sum);

    return 0;
}
