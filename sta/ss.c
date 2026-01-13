#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=9;i++){
        if(i<=5)
        k=5-i+1;
        else
        k=i-5+1;
        for(j=1;j<=k+(k-1);j++){
            if(j<k)
            printf(" ");
            else
            printf("*");
        }printf("\n");
    }
}