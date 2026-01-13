
/*#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=9;i++){
        if(i<=5)
            k=i;
            else
        k=9-i+1;
        for(j=1;j<=5;j++){
            if(j<k||j>5-k+1)
            printf(" ");
            else
            printf("*");
        }printf("\n");
    }
}
#include<stdio.h>
int main(){
    int i,j,n=5;
    for(i=1;i<=2*n-1;i++){
        for(j=1;j<=9;j++){
            if((j>=i&&j<=n-i+1)&&i<=n)
            {
                printf("*");
                
            }
            else printf(" ");
        }
        printf("\n");
    }
}
*/
#include<stdio.h>
int main(){
    int i,j,n=5;
    for(i=1;i<=2*n-1;i++){
        for(j=1;j<=n;j++)
        {
            if(i<=n){
                if(j<i){
                    printf(" ");
                }
                else
                printf("* ");
            }else
            if(j<2*n-i){
                printf(" ");
            }else
            printf("* ");

        }printf("\n");
    }
}