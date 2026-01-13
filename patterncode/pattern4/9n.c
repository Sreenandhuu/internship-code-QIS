#include<stdio.h>
int main(){
    int i,j,k,n=5;
    for(i=1;i<=9;i++){
        if(i<=n)
        k=i;
        else k=10-i;
        for(j=1;j<=9;j++){
            if(j==i||j==10-i)
            printf("%d",k);
            else printf(" ");
        }printf("\n");
    }
}