/*
 * Program   : Math expressions
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 9
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float v, s, T, H;

    printf("enter values of u, a, t, b, c and p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("v = %.2f\n", v);
    printf("s = %.2f\n", s);
    printf("t = %.2f\n", T);
    printf("h = %.2f", H);

    return 0;
}
