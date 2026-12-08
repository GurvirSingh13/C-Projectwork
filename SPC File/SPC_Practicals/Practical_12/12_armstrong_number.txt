/*
 * Program   : Armstrong number
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 12
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>
#include <math.h>

int main()
{
    int n, temp, digit, count = 0;
    int sum = 0;

    printf("enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == n)
    {
        printf("armstrong number");
    }
    else
    {
        printf("not an armstrong number");
    }

    return 0;
}
