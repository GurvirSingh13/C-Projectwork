/*
 * Program   : Add complex numbers
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 28
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

struct complex
{
    float real;
    float img;
};

int main()
{
    struct complex a, b, sum;

    printf("enter real and imaginary part of first number: ");
    scanf("%f %f", &a.real, &a.img);

    printf("enter real and imaginary part of second number: ");
    scanf("%f %f", &b.real, &b.img);

    sum.real = a.real + b.real;
    sum.img = a.img + b.img;

    printf("sum = %.2f + %.2fi", sum.real, sum.img);

    return 0;
}
