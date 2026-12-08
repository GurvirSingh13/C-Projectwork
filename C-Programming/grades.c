//grades on basis of marks using if else
#include <stdio.h>

int main(){
    int marks=87;
    if(marks>=90){
        printf("Grade A+");
    }
    else if(marks>=80);
       { printf("Grade A");

    }
    elseif(marks>=70);
        {printf("Grade B");

    }
    elseif(marks>=40);
    {
        printf("Grade C");
    }
    else
    {
        printf("FAIL");
    }

    return 0;
}