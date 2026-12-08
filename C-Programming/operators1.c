#include <stdio.h>

int main(){
    int id;
float bs,bp;
char name;
float bonus,fs;
scanf("%d %c %f %f", &id , &name , &bs , &bp);

bonus=bs*bp/100;
fs=bs+bonus;
printf(" %d \n %c \n %.2f \n %.2f \n %.2f \n ",id,name,bs,bonus,fs);

return 0;

}