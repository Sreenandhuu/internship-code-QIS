#include<stdio.h>
int main(){
    int i,j,n=5;
    for(i=1;i<=2*n;i++){
        for(j=1;j<=3;j++){
            if(i<=2){
                printf("*-");
            }else if(i<=4&&j<=2){
                 printf("*-");
            }else if(i<=6&&j<=1)
            {
                 printf("*-");
            }else if((i<=8&&i>6 )&&j<3){
                 printf("*-");
            }
            else if((i>8&&i<=10)&&j<4)printf("*-");
            

        }printf("\n");
    }
}