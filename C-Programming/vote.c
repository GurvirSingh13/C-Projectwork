#include <stdio.h>

int main(){
    int age;
    char citizen;

    printf("Enter your age and y or n");
    scanf("%d %c",&age,&citizen);
    if(age >= 18){
        if(citizen =='Y' || citizen =='y'){
        printf("Eligible for voting");

    }
}
    else{
        printf("Not eligible for voting");

    }
    return 0;
}