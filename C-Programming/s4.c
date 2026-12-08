# include <stdio.h>


int main (){
    float celtempt;
    float fartempt;

    printf("Enter the temprature in celsius");
    scanf("%f",&celtempt);

    printf("the temprature in farenheit : %f",(celtempt*9/5)+32);
    return 0;

}