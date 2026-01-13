#include<stdio.h>
int main(){
    int i,j,k,m=1;
    for(i=1;i<12;i++){
         if(i%3==0){
            k=m;
        }else if(i<3) k=1;
        else if(i<6)k=2;
        else if(i<9)k=3;
        else if(i<12) k=4;
    for(j=1;j<=k;j++){
        if(i%3==-0){
            if(j%2==0)
            {
                printf("$*$");
                
            }else{
                printf("*$*");
               
            }

        }else printf("*");
    }printf("\n");
    if(i%3==0)
     m++;
    }
                printf("*$*$*$*$*$ ");
}