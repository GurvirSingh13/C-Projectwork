#include <stdio.h>

int main(){
    int noofdays,noofweeks,noofyears;
    scanf("%d",&noofdays);
    noofyears=(noofdays/365);
    noofweeks=(noofdays%365)/7;
    noofdays=(noofdays%365)%7;
    printf("%d %d %d ",noofyears,noofweeks,noofdays);

    return 0;
}