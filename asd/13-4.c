#include<stdio.h>
int main(){
    int i,j,n=9,c=1,k,m=1;
    for(i=1;i<=9;i++){
        
        if(i==2||i==5||i==9){

            k=++m;
        }else 
            
                k=1;
            
        for(j=1;j<=k;j++){
            if(i==2||i==5||i==9){
            printf("%d ",c++);
        }else if(i<2)
        printf("1");
        else if(i<5)
        printf("2");
        else if(i<9)
        printf("3");


        }printf("\n");
    }
}