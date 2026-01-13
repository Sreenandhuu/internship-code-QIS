
#include<stdio.h>
int main(){
    int i,j,k,n=5;
    for(i=1;i<=2*n-1;i++){
        if(i<=n)
        k=n-i;
        else
        k=i-n;
      
       for(j=1;j<=9;j++){
        if(j<=k||j>9-k)
        printf(" ");
        else
        printf("*");
       }printf("\n");
    }
}