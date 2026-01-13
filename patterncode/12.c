/*#include<stdio.h>
int main(){
    int i,j,k,n=5,num;
    for(i=1;i<n;i++){
        num=i;
        k=2*i-3;
        for(j=1;j<=8;j++){
            if(j>=n-i+1&&j<=n){
                printf("%d",num++);
            }else if(j>n&&j<=n+i-1){
            
                printf("%d",k--);
            }
            else 
            printf(" ");
        }printf("\n");
    }
}*/
#include<stdio.h>
int main()
{
    int i,j,k,n,b;
   for(i=1;i<=4;i++)
   {
        k=5-i-1;
        n=i;
        b=2*(i-1)-1;
        for(j=1;j<=7;j++)
        {
            if(j<=k || j> 7-k)
            {
                printf(" ");
            }
            else if(j<=4)
            {
                printf("%d",n++);
            } 
            else{
                printf("%d",b--);
            }

        }printf("\n");
   }
}