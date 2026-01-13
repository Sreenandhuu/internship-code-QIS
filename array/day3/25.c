#include <stdio.h>

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = sizeof(a) / sizeof(a[0]);

    n--;  // remove last element

    printf("Array after removing last element: ");
    for(int i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}