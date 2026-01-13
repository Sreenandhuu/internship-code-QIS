#include<stdio.h>
int main(){
    int i,j,k;
    int n=5;
    int total=2*n-1;
    for(i=1;i<=total;i++){
        if(i<=n){
            
            k=i;
        }else
           k=total-i+1;
        
        for(j=1;j<=k;j++){
          if(j==1||j==k){
            printf("*");

          }else{
            printf("%d",j);
          }

            
            }
            printf("\n");
        }

    }
