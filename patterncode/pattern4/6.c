#include <stdio.h>

int main() {
    int i, j, n = 6;

    for(i = 1; i <= n; i++) {
     for(j=1;j<=n;j++){
     if(j<i)
     printf (" ");
     else if(i%2==0) 
     printf("*");
     else 
     printf("#");
     
     }
        printf("\n");
    }

    
}