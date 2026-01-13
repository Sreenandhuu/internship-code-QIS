#include<stdio.h>
int main(){
    int i,j,k;
    int a[]={1,2,3,3,4,5,4};
    int n=sizeof(a)/sizeof(a[0]);//7

    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(a[i]==a[j]){
            for(k=j;k<n-1;k++){
                a[k]=a[k+1];
            }
            n--;
            j--;
        }
    }
    }
    for(i=0;i<n;i++)
    printf("%d",a[i]);
}