#include <stdio.h>
int main (){
char n[100];
float op,dp;

printf("Enter the name of the product\n");
scanf("%s",n);

printf("Enter the original price of product\n");
scanf("%f",&op);

printf("Enter the discount percentage\n");
scanf("%f",&dp);

float dpp = op*(dp/100);
 printf("The discounted amount is %f\n:",dpp);

 printf("The final amount is \n:%f",op-dpp);
 return 0;


}