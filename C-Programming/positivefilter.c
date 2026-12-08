#include <stdio.h>

int main(){
    int n,n2,count=0,sum=0,max=0;
    scanf("%d", &n);
    for(int i=1;i<=n;i++){
    scanf("%d", &n2);
    
        if( n2 <= 0){
           continue;
        }
        count++;
        sum=sum+n2;
        if(n2>max){
            max=n2;
        }
    }
    if(count==0){
        printf("none");
    }else{
       printf("%d %d %d",count,sum,max);

   }
   return 0;
}
