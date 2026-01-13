#include <stdio.h>

int main() {
    int a[] = {2, 8, 5, 12, 3};
    int n = sizeof(a) / sizeof(a[0]);
    int x = 5;

    printf("Elements greater than %d: ", x);
    for(int i = 0; i < n; i++) {
        if(a[i] > x)
            printf("%d ", a[i]);
    }

    return 0;
}