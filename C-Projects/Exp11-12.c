#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    short int x = 20;
    long int y = 50000;
    unsigned int z = 30;
    float p = 5.5;
    double q = 10.25;
    char ch = 'A';

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of short int = %zu bytes\n", sizeof(x));
    printf("Size of long int = %zu bytes\n", sizeof(y));
    printf("Size of unsigned int = %zu bytes\n", sizeof(z));
    printf("Size of float = %zu bytes\n", sizeof(p));
    printf("Size of double = %zu bytes\n", sizeof(q));
    printf("Size of char = %zu byte\n", sizeof(ch));

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d", a / b);

    return 0;
}
