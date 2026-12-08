// swaping using bitwise operator

#include <stdio.h>

int main(){
    int a = 3;
    int b = 5;
    printf("befre swapiing a and b %d %d\n",a,b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    printf(" After swapping a and b %d %d",a,b);

    return 0;
}