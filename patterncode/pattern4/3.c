#include <stdio.h>

int main() {
    int i, j, n = 7;

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= 2 * n; j++) {
            if(j <= n - i + 1)                             
                printf("%c", 'A' + j - 1);
            else if(j > n - i + 1 && j < n + i)            
                printf(" ");
            else if(j >= n + i && j <= 2 * n)            
                printf("%c", 'A' + 2 * n - j);
        }
        printf("\n");
    }

    return 0;
}