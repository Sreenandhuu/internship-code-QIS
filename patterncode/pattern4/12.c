/*#include <stdio.h>

int main() {
    int n = 4;       
    int i, j, pos, peak, val;

    for (i = 1; i <= n; i++) {
        for (j = 1; j <= 2 * n - 1; j++) {
        
            if (j >= n - i + 1 && j <= n + i - 1) {
                pos = j - (n - i);        
                peak = 2 * i - 1;
                if (pos <= i)
                    val = i + (pos - 1);   
                else
                    val = peak - (pos - i + 1); 

                printf("%d ", val);
            } else {
                printf("   "); 
            }
        }
        printf("\n");
    }

    return 0;
}
*/