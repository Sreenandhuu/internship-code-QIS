#include<stdio.h>
int main(){
    int i,j,n=5;
    for(i=1;i<=9;i++){
        for(j=1;j<=9;j++){
            if(j==1||j==9||j==i||j==9-i+1||i==5)
            printf("*");
            else printf(" ");
        }printf("\n");
    }
}