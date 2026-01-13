#include<stdio.h>
int main (){
  int i,j;
  int n=5;
  for(i=1;i<=n;i++){
    for(j=1;j<=n*2+1;j++){
        if(j==i||j==(n*2-i)){

            printf("%d",i);
        }else {

            printf(" ");
        }
    }
    printf("\n");
  }
  for(i=n-1;i>=1;i--){
    for(j=1;j<=n*2+1;j++){
        if(j==i||j==(n*2-i)){

            printf("%d",i);
        }else {

            printf(" ");
        }
    }
    printf("\n");
  }


}