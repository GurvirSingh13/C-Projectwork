#include <stdio.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct student s[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("enter roll number, name and marks:\n");
        scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nstudent details:\n");
    for (i = 0; i < 5; i++)
    {
        printf("roll number = %d\n", s[i].roll);
        printf("name = %s\n", s[i].name);
        printf("marks = %.2f\n", s[i].marks);
    }

    return 0;
}
