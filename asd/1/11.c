#include<stdio.h>
int main(){

    int i,j,n=5,st;
    for(i=1;i<=2*n-1;i++){
        if(i<=n){
           st=i; 
        }else{
            st=2*n-i;
        }

        for(j=1;j<=2*n-1;j++){
            if(j>=n-st+1&&j<=n+st-1){
                printf("*");
   }else
   printf(" ");
}
printf("\n");

    }
}
