#include <stdio.h>

int main() {
    int n = 5, i, j;
    char ch = 'a';

    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            if((ch - 'a') % 2 == 0)
                printf("%c ", ch);       
            else
                printf("%c ", ch - 32);
            ch++;
        }
        printf("\n");
    }

    return 0;
}