/*
 * Program   : Factorial prime swap (part b)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 20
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
    int n;

    printf("enter a number: ");
    scanf("%d", &n);

    if (prime(n) == 1)
    {
        printf("prime number");
    }
    else
    {
        printf("not a prime number");
    }

    return 0;
}
