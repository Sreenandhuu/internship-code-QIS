//2,3,5,7
#include<stdio.h>
int fact(int a/*3*/,int b/*7*/,int c[]){
    int m=0;
    for(int i=a;i<=b;i++){
        if (i > 1){

        int k=1;
        for(int j=2;j<=(i/2);j++){
            
                if(i%j==0){

                    k=0;
                    break;
                }
            
        }
         if(k){
      c[m]=i;
      m++;  
     }

    }
}
    
    return m;
}

int main(){
    int a,b,c[100],i,j,m;
    printf("ENter theb first th=en second numbers");
    scanf("%d%d",&a,&b);
   m= fact(a,b,c);
    for(i=0;i<m;i++)
    printf("%d,",c[i]);

}