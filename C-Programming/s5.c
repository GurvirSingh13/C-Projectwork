# include <stdio.h>
int main (){
    char name [100];
    float bs,hra,da,gs;

    printf("Enter the name of employe\n");
    scanf("%s", name);

    printf("Enter the basic salary \n");
    scanf("%f",&bs);

    printf("enter the HRA\n");
    scanf("%f",&hra);

    printf("enter the DA\n");
    scanf("%f",&da);

    float f = bs+hra+da;

    printf("The gross salary is %f",f);
    
     return 0;
     
  

}