#include<stdio.h>

int main()
{
    int i, j,k;
    for(i=1;i<=10;i++){
    k=i;
    for(j=1;j<=20;j++){
    if(j<=k||j>=20-k+1)
    printf("*");
    else
    printf(" ");
    
    }
    printf("\n");}
}