/*
 * Program   : Storage classes
 * Subject   : Structured Programming Concepts (26CSE0105)
 * Experiment: 21
 * Name      : Gurvir Singh Sandhu
 * Roll No.  : 2610990715
 */
#include <stdio.h>

int x = 50;

void show()
{
    static int a = 1;

    a++;
    printf("static variable = %d\n", a);
}

int main()
{
    auto int a = 10;
    register int b = 20;
    extern int x;

    printf("auto variable = %d\n", a);
    printf("register variable = %d\n", b);
    printf("extern variable = %d\n", x);

    show();
    show();

    return 0;
}
