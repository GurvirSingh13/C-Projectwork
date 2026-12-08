/*
 * Program   : Fibonacci series
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 14
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int n, a = 0, b = 1, c, i;

    printf("enter number of terms: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
