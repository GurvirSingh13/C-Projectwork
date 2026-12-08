/*
 * Program   : Fibonacci even sum jumps (part b)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 18
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    printf("enter n: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i = i + 2)
    {
        sum = sum + i;
    }

    printf("sum of even numbers = %d", sum);

    return 0;
}
