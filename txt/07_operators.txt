/*
 * Program   : Operators
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 7
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("addition = %d\n", a + b);
    printf("subtraction = %d\n", a - b);
    printf("multiplication = %d\n", a * b);
    printf("division = %d\n", a / b);
    printf("remainder = %d\n", a % b);

    printf("a is greater = %d\n", a > b);
    printf("a is equal = %d\n", a == b);

    printf("logical and = %d\n", a > b && b > 0);
    printf("logical or = %d\n", a < b || b > 0);

    a += 2;
    printf("after assignment = %d\n", a);

    printf("increment = %d\n", ++a);
    printf("decrement = %d\n", --a);

    printf("bitwise and = %d\n", a & b);
    printf("bitwise or = %d\n", a | b);
    printf("bitwise xor = %d", a ^ b);

    return 0;
}
