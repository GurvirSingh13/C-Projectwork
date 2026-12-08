/*
 * Program   : Employee records
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 29
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

struct employee
{
    int id;
    char name[30];
    float salary[3];
};

int main()
{
    struct employee e[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("enter employee id and name: ");
        scanf("%d %29s", &e[i].id, e[i].name);

        printf("enter salary for 3 months: ");
        for (j = 0; j < 3; j++)
        {
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\nemployee details:\n");
    for (i = 0; i < 5; i++)
    {
        printf("id = %d\n", e[i].id);
        printf("name = %s\n", e[i].name);
        printf("salary = ");

        for (j = 0; j < 3; j++)
        {
            printf("%.2f ", e[i].salary[j]);
        }

        printf("\n");
    }

    return 0;
}
