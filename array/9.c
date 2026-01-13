#include<stdio.h>
int main(){
    int i,j,k,n=6;
    float t,q, out;
    int a[]={5,3,1,7,9,4};
    for(i=0;i<n;i++){
        for(j=0;j<n-i;j++){
            if(a[j]>a[j+1]){
                k=a[j];
                a[j]=a[j+1];
                a[j+1]=k;
            }
        }

    }for(i=0;i<n;i++)
    printf("%d",a[i]);

    if(n%2==0){
        t=a[(n-2)/2];
        q=a[(n)/2];
        out=(t+q)/2;
        
    }
    else
    out=a[n/2];
printf("\n\n  %f  ",out);
}