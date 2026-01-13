/*#include<stdio.h>
int main(){
    int i,j,n=4;
    for(i=1;i<=2*n-1;i++){
        for(j=1;j<=2*n-1;j++){
            if((j<=i||j>=2*n-i)&&i<=n){
                printf("*");
            }else if((j<=2*n-i||j>=i)&&i>n){
                printf("*");
            }else
            printf(" ");
        }printf("\n");
    }
}*/

/*
#include<stdio.h>
int main(){
    int i,j,k;
    for(i=7;i>=1;i++){
        if(i<=4)
        k=i;
        else
        k=7-i+1;
     for(j=1;j<=7;j++){
        if(j<=k||j>7-k)
        printf("*");
        else
        printf(" ");
     }printf("\n");
    }
}
*/
#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=9;i++){
        if(i<=5)
        k=i;
        else
        k=9-i+1;
        for(j=1;j<=9;j++){
            if(j==k||j==9-k+1)
            printf("%d",k);
            else
            printf(" ");
        }printf("\n");
    }
}