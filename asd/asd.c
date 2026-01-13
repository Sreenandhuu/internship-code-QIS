/*

   #include <stdio.h>
 int main() {
    int i,j,k,n=4;
    for(i=1;i<=2*n-1;i++){
   
        for(j=1;j<=2*n-1;j++){

            if(i<=n){
                if(j>=n-i+1&&j<=n+i-1)
                printf("*");
                else
                printf(" ");
                
            }else{
                if(j>=i-n+1&&j<=3*n-i-1)
                printf("*");
                else
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}

*/
#include <stdio.h>
#define pf printf
#define sf scanf
int main()
{
/* int i,j,rows=7,k;

for(i=0;i<rows;i++) 
{
    if(i<=rows/2)
    k=rows/2-i;
    else
    k= i - 3;
    

    for(j=0;j<rows;j++)
    {
        if(j<k || j > rows - k -1)
        pf(" ");
        else
        pf("*");
    }
    pf("\n");
}*/

int i,j,v=7;
for (i=1;i<=v;i++){
    for(j=1;j<=2*v;j++){
        if(j>=i&&j<=v+i-1){
            printf("*");
        }else{
            printf(" ");
        }
    }pf("\n");
}
}