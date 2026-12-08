/*
 * Program   : Vowel positive negative (part b)
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 15
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int n;

    printf("enter a number: ");
    scanf("%d", &n);

    switch (n > 0)
    {
        case 1:
            printf("positive number");
            break;

        case 0:
            if (n < 0)
            {
                printf("negative number");
            }
            else
            {
                printf("zero");
            }
            break;
    }

    return 0;
}
