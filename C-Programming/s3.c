# include<stdio.h>
int main(){
    char name [100];
    float qnty;
    float price ;
     printf("entern the name of an iteam");
     scanf("%s", name);

     printf("Enter the quantity of product");
     scanf("%f",&qnty);

     printf("price per item");
     scanf("%f",&price);

     printf("the total bill amount%f",qnty*price);

     return 0;



}