#include <stdio.h>

int main() {
    int a[] = {4, 6, 8, 10, 12};
    int n = sizeof(a) / sizeof(a[0]);

    printf("Total elements = %d", n);
    return 0;
}