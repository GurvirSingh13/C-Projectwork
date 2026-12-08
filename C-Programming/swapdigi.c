// swaping digits using third variable 
#include <stdio.h>

int main(){
    
    int a,b,c;
      printf("enter the first number");
    scanf("%d",&a);
      printf("Enter the second number ");
  
    scanf("%d",&b);
  
    c=a;
    a=b;
    b=c;
    printf("Swaped number are %d %d ",a,b);

    return 0;
}