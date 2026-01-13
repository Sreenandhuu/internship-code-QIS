#include<stdio.h>
int main(){
    int i,j,k=0;
    char m='A';
    for(i=1;i<=6;i++){
        for(j=1;j<=6;j++){
            if((i==1)&&(j==1||j==3||j==5)){
                printf("*");
            }else if((i==1)&&j%2==0){
            printf("%c",m+k);
            k++;
                    }

                    else if((i==2)&&(j==2||j==4))
                    printf("*");
                    else if(i==2&&j==3){

                        printf("%c",m+k);
                        k++;
                    }
                    else if((i==2)&&(j==1||j==5||j==6))
                    printf(" ");
                    if ((i==3)&&j==3)
                    printf("*");
                    else if(i==3&&j==4)
                    {
                        printf("%c",m+k);
k++;
                    }else if((i==3)&&(j==1|j==2||j==6||j==5)) printf(" ");


                    if(i==4&&j==3){
                        printf("*");
                    }else if(i==4&&j==4){
                        printf("%c",m+k);
                        k++;
                    }else if((i==4)&&(j==1|j==2||j==6||j==5)) printf(" ");
                    
                    if((i==5)&&(j==2||j==4)){
                        printf("*");

                    }else if(i==5&&j==3)
                    {
                        printf("%c",m+k);
                        k++;
                    }else if((i==5)&&(j==1|j==2||j==6||j==5)) printf(" ");
                    if((i==6)&&(j==1||j==3||j==5)){
                        printf("*");
                    }else if((i==6)&&(j==2||j==4||j==6)){
                        printf("%c",m+k);
                        k++;
                    }else if((i==6)&&(j<1&&j>6))
                    printf(" ");
                } printf("\n");
    }
}