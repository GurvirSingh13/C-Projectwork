/*
 * Program   : Grades switch
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 10
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
    {
        grade = 'a';
    }
    else if (marks >= 80)
    {
        grade = 'b';
    }
    else if (marks >= 70)
    {
        grade = 'c';
    }
    else if (marks >= 60)
    {
        grade = 'd';
    }
    else
    {
        grade = 'f';
    }

    printf("your grade = %c\n", grade);

    switch (grade)
    {
        case 'a':
            printf("excellent");
            break;

        case 'b':
            printf("very good");
            break;

        case 'c':
            printf("good");
            break;

        case 'd':
            printf("need improvement");
            break;

        default:
            printf("fail");
    }

    return 0;
}
