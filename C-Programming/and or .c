#include <stdio.h>

int main(){
    int a = 3;
    int b = 5;
{
    if (a>b && b<a)
    printf("true");

    else 
    printf("false");
}
{
    if (a>b || b>a)
    printf("\ntrue");

    else
    printf("\nfalse");
}
    return 0;
}