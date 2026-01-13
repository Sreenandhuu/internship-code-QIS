#include<stdio.h>
int main(){
    int i,j,n=5,k,num;
   
    for(i=1;i<=2*n+1;i++){

        if(i<=n+1)
        k=i;
        else k=2*n+2-i;
        num=1;
        for(j=1;j<=2*n+1;j++){
       

           if(j==n+2-k)
           {
            printf("*");
           }else if(j==n+k){
            printf("*");
           }else if(j>n+2-k&&j<n+k){
            printf("%d",num);

            if(j<n+1)
            num++;
           else
           
            num--;
           }
           
        }
        printf("\n");
    }
}