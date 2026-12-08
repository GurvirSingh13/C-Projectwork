/*
 * Program   : Factorial prime swap (part a)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 20
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int fact(int n)
{
    int i, f = 1;

    for (i = 1; i <= n; i++)
    {
        f = f * i;
    }

    return f;
}

int main()
{
    int n;

    printf("enter a number: ");
    scanf("%d", &n);

    printf("factorial = %d", fact(n));

    return 0;
}
