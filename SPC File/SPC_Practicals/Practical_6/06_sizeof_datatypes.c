/*
 * Program   : Sizeof datatypes
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 6
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    short int x = 20;
    long int y = 50000;
    unsigned int z = 30;
    float p = 5.5;
    double q = 10.25;
    char ch = 'a';

    printf("size of int = %zu\n", sizeof(a));
    printf("size of short int = %zu\n", sizeof(x));
    printf("size of long int = %zu\n", sizeof(y));
    printf("size of unsigned int = %zu\n", sizeof(z));
    printf("size of float = %zu\n", sizeof(p));
    printf("size of double = %zu\n", sizeof(q));
    printf("size of char = %zu\n", sizeof(ch));

    printf("addition = %d\n", a + b);
    printf("subtraction = %d\n", a - b);
    printf("multiplication = %d\n", a * b);
    printf("division = %d", a / b);

    return 0;
}
