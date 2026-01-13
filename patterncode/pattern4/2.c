#include<stdio.h>

int main()
{
    int i, j;
    for (i=1;i<=3;i++){
    
    for(j=1;j<=6;j++){
    if(j==1||j==6||j==i||j==6-i+1)
    printf("*");
    else printf(" ");
    }
    printf("\n");
    }
}
