#include <stdio.h>
#include <maths.h>
#include <string.h>
#include<ctype.h>

int main(){
    int x= -25;
    char myworld[]="My Class";
    char destinationWord[10];
    float a=7.3;
    char myword='A';
    time_t mytime;
    strcpy(destinationWord,myword);
    printf("The original value is %d\n",x);
     printf("The abs will be used to make it positive %d\n",abs(x));
      printf("The length of world is %d\n",strlen(myworld));
       printf("Destination world is %s\n"),destinationWord;
        printf("Ceil function %.0f");
    return 0;
}