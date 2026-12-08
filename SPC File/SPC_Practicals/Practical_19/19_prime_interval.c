/*
 * Program   : Prime interval
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 19
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int prime(int n)
{
    int i;

    if (n < 2)
    {
        return 0;
    }

    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int a, b, i;

    printf("enter starting and ending number: ");
    scanf("%d %d", &a, &b);

    for (i = a; i <= b; i++)
    {
        if (prime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    return 0;
}
