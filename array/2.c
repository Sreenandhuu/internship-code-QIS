//Find the duplicate numbers in an array. 
#include<stdio.h>
int main(){
    int i,j,k,f=0;
    int a[]={1,3,2,6,7,3,2,6,2,3};
    int n=sizeof(a)/sizeof(a[0]);
    printf("duplicate   ");
    for(i=0;i<n;i++){
        f=0;
        for(k=0;k<i;k++){
        if(a[k]==a[i]){
            f=1;
            break;
        }
    }
        
        if(f==1)
        continue;

        for(j=i+1;j<n;j++){
            if(a[i]==a[j]){
            
          
            printf("%d;",a[i]);
            break;
        

        }
    
    }}
}
