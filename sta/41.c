#include<stdio.h>
int main(){
    int i,j,d,num,n=5;
    for(i=1;i<=n;i++){
        num=i;
        d=0;
        for(j=1;j<=2*n-1;j++){
            if(j<=n-i){
                printf(" ");

            }else if(j<=n)
            printf("%d",num++);
            else if(j-n<i){
                printf("%d",--num-1);
            }
        }printf("\n");

    }

}