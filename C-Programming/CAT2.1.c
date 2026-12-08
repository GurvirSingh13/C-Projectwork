#include <stdio.h>

int main(){
    int age,score,income,premium,finalpre;

    scanf("%d %d %d",&age,&score,&income);
if(age<25){
premium=12000;
}else if(age>=25 && age<=34){
    premium=15000;
}else if(age>=35 && age<=44){
    premium=18000;
}else if(age>=45 && age<=54){
    premium=22000;
}else if(age>=55 && age<=64){
    premium=27000;
}else{
    premium=35000;
}
if(score<=20){
    finalpre=premium*90/100;
}else if(score<=50){
    finalpre=premium*95/100;
}else if(score<=80){
    finalpre=premium;
}else{
    finalpre=premium*115/100;
}
if(income>=1200000){
    finalpre=finalpre-2000;
}
printf("%d",finalpre);
    return 0;
}