/*
 * Program   : Ternary typecasting
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 8
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 10;
    float y = 5.75;
    char ch = 'a';

    printf("enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("maximum number = %d\n", max);
    printf("int to float = %.2f\n", (float)x);
    printf("float to int = %d\n", (int)y);
    printf("char value = %c\n", ch);
    printf("char to int = %d", (int)ch);

    return 0;
}
