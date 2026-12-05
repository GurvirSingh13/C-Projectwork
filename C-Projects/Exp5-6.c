
#include <stdio.h>
#define AREA(l,b) (l*b)
#define PERIMETER(l,b) (2*(l+b))

int main()
{
    int l, b;

    printf("Enter length and breadth: ");
    scanf("%d %d", &l, &b);

    printf("Area of rectangle = %d\n", AREA(l,b));
    printf("Perimeter of rectangle = %d", PERIMETER(l,b));

    return 0;
}
