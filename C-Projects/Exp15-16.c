#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 10;
    float y = 5.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);
    printf("Integer to float = %.2f\n", (float)x);
    printf("Float to integer = %d\n", (int)y);
    printf("Character to integer = %d", (int)ch);

    return 0;
}