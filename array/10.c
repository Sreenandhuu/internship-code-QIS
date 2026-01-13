//Print the Fibonacci series up to the limit inserted by the user.

#include<stdio.h>
int main(){
    int i,s=1,k=0,l,te;
    int a[50];
    printf("enter the the limit ::");
    scanf("%d",&l);
    for(i=0;i<l;i++){
       // printf("%d",k);
       a[i]=k;
        te=k+s;
        k=s;
        s=te;


    }
    for(i=0;i<l;i++){
        printf("%d ",a[i]);
    }

}