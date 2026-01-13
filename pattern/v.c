#include<stdio.h>
int main(){
    int i,j;
    for(i=1;i<=4;i++){
        for(j=1;j<=9;j++){
            if(i==4||j==1||j==9||j==9-i+1||j==i)
            printf("*");
            else printf(" ");
        }printf("\n");
    }
}