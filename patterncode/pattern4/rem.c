//if i odd==k=i else k=m,m=2,m++
#include<stdio.h>
int main(){
    int i,j,k,m=2,n=6;
    for(i=1;i<=n;i++){
        if(i%2==0)
        k=m;

        else
        k=i;
        for(j=1;j<=k;j++){
            if(i%2==1)
            {
                printf("*");

            }else
            {
                printf("*$");
               
            }

           
        }printf("\n");
         if(i%2==0)
          m++;
    }
}