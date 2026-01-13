#include <stdio.h>

int main() {
    int i, j;
    int n = 4;

    for(i = 1; i <= n; i++) {   
    for(j=1;j<=9;j++)
    {
    if(j==1||j==9||j==i||j==9-i+1||i==n)   
    printf("*");
    else printf(" ");
           
        }
        printf("\n");
    }

 
}