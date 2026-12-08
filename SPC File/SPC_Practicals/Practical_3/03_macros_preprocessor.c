/*
 * Program   : Macros preprocessor
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 3
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>
#define pi 3.14
#define square(x) (x * x)

int main()
{
    int n = 5;
    float r = 4;

    printf("value of pi = %.2f\n", pi);
    printf("square = %d\n", square(n));
    printf("area of circle = %.2f", pi * r * r);

    return 0;
}
