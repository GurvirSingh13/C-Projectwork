/*
 * Program   : Fibonacci even sum jumps (part a)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 18
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
