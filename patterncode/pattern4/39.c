#include <stdio.h>

int main() {
    int i, j, n = 8, num = 1, p = 0;

    for (i = 1; i <= 2 * n - 1; i++) {
        if (i <= n)
         p = i;
        else 
        p = 2 * n - i;

        for (j = 1; j <= p; j++) {
            if (i <= n)
                printf("%d ", num++);
            else
                printf("%d ", num - p + j - 1);
        }
        printf("\n");

        if (i < n)
        
    ; 
else
    num = num - p;
    }

    
}