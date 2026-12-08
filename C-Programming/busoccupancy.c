#include <stdio.h>

int main(){
    int n,enter,exit,finaloccupancy=0,peakoccupancy;
    scanf("%d",&n);
    for(int i = 1;i <= n; i++){
scanf("%d %d",&exit,&enter);
finaloccupancy=finaloccupancy-exit+enter;
if(finaloccupancy>peakoccupancy){
    peakoccupancy=finaloccupancy;
}
    }
    printf("%d %d",peakoccupancy,finaloccupancy);
}