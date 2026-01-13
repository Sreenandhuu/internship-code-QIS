#include <stdio.h>

int main() {
    int n = 5;
    int i, j;
    
    for(i = 1; i <= 2 * n - 1; i++) {
        for(j = 1; j <= 2 * n - 1; j++) {
            
            if(i <= n) {  
                if(j >= n - i + 1 && j <= n + i - 1) {
                    printf("%d ", j - (n - i));
                } else
                    printf("  ");
            } 
            else {  
                if(j >= i - n + 1 && j <= 3 * n - i - 1) {
                    printf("%d ", j - (i - n));
                } else
                    printf("  ");
            }
        }
        printf("\n");
    }
}