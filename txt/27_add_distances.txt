/*
 * Program   : Add distances
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 27
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

struct distance
{
    int feet;
    int inch;
};

int main()
{
    struct distance d1, d2, sum;

    printf("enter first distance in feet and inches: ");
    scanf("%d %d", &d1.feet, &d1.inch);

    printf("enter second distance in feet and inches: ");
    scanf("%d %d", &d2.feet, &d2.inch);

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12)
    {
        sum.feet = sum.feet + 1;
        sum.inch = sum.inch - 12;
    }

    printf("total distance = %d feet and %d inches", sum.feet, sum.inch);

    return 0;
}
