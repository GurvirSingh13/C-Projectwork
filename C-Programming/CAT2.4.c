#include <stdio.h>

int main(){
    int marks,attendance,feespaid;
    scanf("%d %d %d",&marks,&attendance,&feespaid);
    if(marks>=40){
        if(attendance>=75){
            if(feespaid ==1){
                printf("Pass");
            }else{
                printf("Fees Pending");
            }
        }else{
            printf("low attendance");
        }
    }else{
        printf("Fail");
    }
    return 0;
}
