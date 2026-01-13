#include<stdio.h>
int main(){
    int a[]={1,2,3,4,5};
    int i,j,k, n=5;
    for(i=0;i<n/2;i++){
        k=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=k;


    }for(j=0;j<n;j++)
    printf("%d",a[j]);
}