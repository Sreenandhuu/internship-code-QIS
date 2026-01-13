#include<stdio.h>
int main(){
   int a[]={1,3,2,6,7};
   int i,j,k;
   int n=sizeof(a)/sizeof(a[0]);
    for(i=0;i<n/2;i++){
        k=a[i];
        a[i]=a[n-i-1];
        a[n-i-1]=k;

    }for(j=0;j<n;j++)
    printf("%d",a[j]);
}