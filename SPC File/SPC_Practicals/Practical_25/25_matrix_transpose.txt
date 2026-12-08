/*
 * Program   : Matrix transpose
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 25
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int a[10][10], r, c, i, j;

    printf("enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("enter matrix:\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("transpose of matrix:\n");
    for (i = 0; i < c; i++)
    {
        for (j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }

    return 0;
}
