#include<stdio.h>
int main(){
    int a[]={13,15,2,1,7,6,9,4,8,10,11,14};
    int i,j;
    int n=sizeof(a)/sizeof(a[0]);
    int larg=a[0];
    int sm=a[0];
    for(i=1;i<n;i++){
        if(a[i]>larg){
            larg=a[i];
        }if (a[i]<sm){
            sm=a[i];
        }
    }
    printf("large:%d\n",larg);
    printf("\nsmallest:%d",sm);
}