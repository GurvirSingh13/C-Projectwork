#include <stdio.h>

int main(){
    int a,b;
    printf("enter the number to check");
    
    scanf("%d",&a);
    if(a%2==0){
        printf("The number is even");
    }else{
        printf("The number is odd");

    }

    return 0;
}