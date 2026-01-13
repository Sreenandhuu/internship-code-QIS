/*//. Create a script that finds the total number of elements in an array. 
#include<stdio.h>
int main(){
    int a[]={1,2,34,4,5};
    int i,n=sizeof(a)/sizeof(a[0]);
    printf("the total number of elem%d",n);
}
     Write a program to sort an array of integers in ascending order. 
     #include<stdio.h>
     int main(){
        int i,j,k,a[]={5,2,9,1,7},n=sizeof(a)/sizeof(a[0]);
        for(i=0;i<n;i++){
            for(j=0;j<n-i-1;j++){
                if(a[j]>a[j+1]){
                    k=a[j];
                    a[j]=a[j+1];
                    a[j+1]=k;

                }
            }
        }

        printf("the sorted array");
        for(i=0;i<n;i++){
            printf("%d ",a[i]);
        }
    }
    //Implement a function to concatenate two arrays without modifying the original arrays.
    #include<stdio.h>
    int con(int a[],int na,int b[],int bn,int c[]){
        int k=0;
        for(int i=0;i<na;i++){
            c[k++]=a[i];

        }
        
        for(int j=0;j<bn;j++){
            c[k++]=b[j];
        }
    }
    
       int main(){
        int a[]={1,2,3},b[]={4,5,6},na=3,bn=3,c[6];
        con(a,na,b,bn,c);

        for(int i=0;i<6;i++){
            printf("%d ",c[i]);
        }
    }
    */// Write a function to remove a specific element from an array without changing the order of 
//other elements. 
#include<stdio.h>
int re(int a[],int n,int key){
    int k=0;
    for(int i=0;i<n;i++){
        if(a[i]!=key){
            a[k++]=a[i];
           
        }
    }return k;
}
int main(){
    int a[]={1,2,3},n=3,key=3;
    re(a,n,key);
    for(int i=0;i<2;i++){
        printf("%d ",a[i]);
    }
    

}