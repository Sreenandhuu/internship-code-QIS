#include<stdio.h>
int main(){
    int i,j,k,n=5;
    for(i=1;i<=2*n-1;i++){
        printf("#");

        int k;
        if(i<=n)
        k=i-1;
        else
        k=n*2-i-1;
        for(j=1;j<=k;j++){
            if(j%2==1)
                          printf("_#");
                else
                printf("#");
            
        }printf("\n");
    }
}