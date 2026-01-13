#include <stdio.h>

int main() {
    int a[] = {5, 3, 7, 3, 9};
    int n = sizeof(a) / sizeof(a[0]);
    int key = 3;

    for(int i = 0; i < n; i++) {
        if(a[i] == key) {
            printf("First occurrence at position: %d", i);
            return 0;
        }
    }

    printf("Element not found");
    return 0;
}