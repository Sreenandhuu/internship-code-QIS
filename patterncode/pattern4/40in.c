#include<stdio.h>
int main(){
    int i,j,n=8,k,num=0,f,m,l;
    for(i=1;i<=2*n-1;i++){
     if(i>n)
     k=2*n-i;
        for(j=1;j<=16;j++){
            if(i<=n){
                if(j<=i){
                printf("%3d",++num);
                f=num;

                }
                else if (j>=16-i+1)
                {
                    printf("%3d",f--);
                    

                }
                else
                printf("   ");
            }
                else
                {
                    if(j<=15-i+1){

                        printf("%3d",m++);
                        l=m-1;

                    }
                    else if (j>=i+1){

                        printf("%3d",--m);
                       
                    }else
                    printf("   ");
                 }
                if(i>n&&j==16){
                    m=m-k+1;
                }
                
           
           if(i==8 &&j==16){
            m=f-6;
           }     }
        
        printf("\n");
}
}