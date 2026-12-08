/*
 * Program   : Factorial prime swap (part c)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 20
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

void swap(int a, int b)
{
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("after swapping: %d %d", a, b);
}

int main()
{
    int a, b;

    printf("enter two numbers: ");
    scanf("%d %d", &a, &b);

    swap(a, b);

    return 0;
}
