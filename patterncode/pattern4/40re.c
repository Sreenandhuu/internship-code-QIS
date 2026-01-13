#include<stdio.h>
int main(){
    int i,j,k=1;
    for(i=1;i<=15;i++){
        if(i<=8)
        k=k+i-1;
        else k=k-(16-i);

     
        for(j=1;j<=16;j++){
            if(i<=8){
                if(j<=i)

                printf("%3d",k++);
                else if(j>=16-i+1)
                printf("%3d",--k); 
                else
                printf("   ");
            }else{
            if(j<=16-i)
            printf("%3d",k++);
            else if(j>i)
            printf("%3d",--k);
            else
            printf("   ");
            


            }
        }
        printf("\n");
    }
}