#include <stdio.h>

int main()
{
    char name[30];
    int age;
    float m1, m2, m3;

    printf("enter your name: ");
    scanf("%29s", name);

    printf("enter your age: ");
    scanf("%d", &age);

    printf("enter marks of three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\nstudent details\n");
    printf("name = %s\n", name);
    printf("age = %d\n", age);
    printf("marks = %.2f %.2f %.2f\n", m1, m2, m3);
    printf("total marks = %.2f\n", m1 + m2 + m3);
    printf("average = %.2f", (m1 + m2 + m3) / 3);

    return 0;
}
