#include <stdio.h>
int main(){
    int i,j,k;
    for( i=1;i<=12;i++){
        
        for(j=1;j<=1;j++)
        {
            if((i==1)&&j==1)
            printf("*");
            else if((i==2)&&j==1)
            printf("*");
            else if((i==3)&&j==1)
            printf("*$*");
            else if((i==4)&&j==1)
            printf("**");
            else if ((i==5)&&j==1)
            printf("**");
            else if((i==6)&&j==1)
            printf("*$*$*$");
            else if ((i==7)&&j==1)
            printf("***");
            else if((i==8)&&j==1)
            printf("***");
            else if(i==9)
            printf("*$*$*$*$");
            else if(i==10)
            printf("****");
            else if(i==11)
            printf("****");
            else if(i==12)
            printf("*$*$*$*$");
            
            

        }
        printf("\n");
    }
}