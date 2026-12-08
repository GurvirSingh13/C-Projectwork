/*
 * Program   : Count reverse digits
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 13
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, rev = 0;

    printf("enter a number: ");
    scanf("%d", &n);

    temp = n;

    if (temp == 0)
    {
        count = 1;
    }

    while (temp != 0)
    {
        digit = temp % 10;
        rev = rev * 10 + digit;
        count++;
        temp = temp / 10;
    }

    printf("number of digits = %d\n", count);
    printf("reverse number = %d", rev);

    return 0;
}
