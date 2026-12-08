#include <stdio.h>

int main(){
    int days,attendance,count=0;
    float percentage;
    scanf("%d",&days);
    for(int i=1;i<=days;i++){
        scanf("%d",&attendance);
        if(attendance==1){
            count++;
        }
    }
    percentage=count*100/days;
    printf("Present: %d, Percentage: %.2f%%",count,percentage);
    return 0;
}