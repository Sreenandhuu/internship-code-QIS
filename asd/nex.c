/*#include<stdio.h>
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
}*/
#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=9;i++){
        if(i<=5)
            k=5-i+1;
        else 
        k=i-5+1;
       
        for(j=1;j<=10;j++){
            if(j<=k||j>9-k+1)
            printf("*");
            else printf(" ");
        }printf("\n");
    }
}