#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 4};
    int n = sizeof(a) / sizeof(a[0]);

    for(int i = 0; i < n; i++) {
        int product = 1;
        for(int j = 0; j < n; j++) {
            if(i != j)
                product *= a[j];
        }
        printf("Product except a[%d] = %d\n", i, product);
    }

    return 0;
}