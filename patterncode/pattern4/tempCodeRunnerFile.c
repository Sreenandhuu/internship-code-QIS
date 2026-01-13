#include <stdio.h>

int main() {
    int i, j, n = 7;

    for(i = 1; i <= n; i++) {
     for(j=1;j<=2*n-1;j++){
     if(j<i||j>n+i-1)
     printf (" ");
     else printf("*");
     
     }
        printf("\n");
    }

    
}