# include <stdio.h>
int main (){
    int accno;
    float wa;

    printf("Enter the account number");
    scanf("%d",&accno);

    printf("Enter withdrawl amount");
    scanf("%f",&wa);

    printf("The account number is :%d",accno);
    printf("The withdrawl amount is :%f",wa);
    return 0;

}