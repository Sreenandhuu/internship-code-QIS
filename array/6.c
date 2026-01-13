//Find the missing number in an array.

#include<stdio.h>
int main(){
    int miss,i,j,k,n=6;
    int s=n*(n+1)/2;
    int a[]={1,2,3,5,6};
    for(i=0;i<5;i++){
        k=k+a[i];
    }
    miss=s-k;
    printf("%d",miss);
}