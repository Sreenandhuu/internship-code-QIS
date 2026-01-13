#include <stdio.h>

int main() {
    int i,j;
    int n = 5;
    
    for ( i = 1; i <= n; i++) {
        int num = 1;
        
        for ( j = 1; j <= 2 * n - 1; j++) {
            if (j >= n - i + 1 && j <= n + i - 1) {
                printf("%d ", num);
                num++;
            } else {
                printf("  ");
            }
        }
        printf("\n");
    }
    
    return 0;
}