//Write a function that checks if a given element exists in an array of integers.
#include<stdio.h>
int exist(int a[],int n,int v){
    for(int i=0;i<n;i++)
    if(a[i]==v) return 1;
    
    return 0;
}
int main(){

    int v,a[]={1,2,3,4,5,7};
    int n=sizeof(a)/sizeof(a[0]);
    

    printf("enter the value to check is it in the array::");
    scanf("%d",&v);
    exist(a,n,v)?
    printf("given element exists in an array"):
   
    printf(" there is no such a element");

}