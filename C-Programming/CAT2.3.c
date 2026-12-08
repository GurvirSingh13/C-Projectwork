#include <stdio.h>

int main(){
    char ordertype;
    int priority;
    float amount;
    scanf("%c %d %f",&ordertype,&priority,&amount);
    switch(ordertype+priority){
        case 'R'+0:
        if(amount>=5000){
            printf("Free standard delievery");
        }else{
            printf("standard delievery charges 100");
        }
        break;
        case 'R'+1:
        if(amount>=3000){
            printf("priority delievery 50");
        }else{
            printf("priority delievery 100");
        }
        break;
        case 'E'+0:
        if(amount>=2000){
            printf("Express delievery 0");
        }else{
            printf("express delievery 150");
        }
        break;
        case 'E'+1:
        if(amount>=5000){
            printf("Express delievery 0");
        }else{
            printf("express delievery 200");
        }
        break;
        case 'B'+0:
        if(amount>=10000){
            printf("bulk discount 10%%");
        }else{
            printf("bulk discount5%%");
        }
        break;

        case 'B'+1:
        if(amount>=10000){
            printf("bulk discount 15%%");
        }else{
            printf("bulk discount8%%");
        }
        break;
        default:
        printf("Invalid order");
        
    }
    return 0;
}