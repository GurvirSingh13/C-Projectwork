#include <stdio.h>

int main(){
    int myarray[100],i,n,newelement,newelementposition,j;
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
      scanf("%d",&myarray[i]);

    }
    printf("==============");
    scanf("%d %d",&newelement,&newelementposition);
    for(j=0;j>=newelementposition;j--){
        myarray[j]=myarray[j-i];
    }
    return 0;
}