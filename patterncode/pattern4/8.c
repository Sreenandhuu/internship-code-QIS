#include <stdio.h>

int main() {
    int n = 5, i, j, k;

    for(i = 0; i <= 2 * n; i++) {

        if(i == 0 || i == 2 * n)
            printf("*"); 
        else {
            if(i <= n)
                k = i;
            else
                k = 2 * n - i;

            printf("*");
            for(j = 1; j <= k; j++)
                printf("%d", j);
            for(j = k - 1; j >= 1; j--)
                printf("%d", j);
            printf("*");
        }

        printf("\n");
    }

    
}