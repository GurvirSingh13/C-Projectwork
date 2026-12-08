#include <stdio.h>
int main (){
    float english,maths,cs;
    float average ;
    float total ;
    printf("enter the marks of english subject ");
    scanf("%f",&english);

    printf("enter the marks of maths subject ");
    scanf("%f",&maths);

    printf("enter the marks of computer science subject ");
    scanf("%f",&cs);

    printf("Total marks scored by student %f\n",english+maths+cs);
    printf("Average marks scored %f",english+maths+cs/3);
    return 0;
    

}