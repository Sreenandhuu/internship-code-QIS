#include<stdio.h>
int main(){
    int i,j,k,n=5;
    char s[]="HELLO";
    for(i=1;i<=2*n-1;i++){
        if(i<=n)
        k=i;
        else k=2*n-i;
        for(j=0;j<k;j++){
            printf("%c",s[j]);
        }printf("\n");

    }
}