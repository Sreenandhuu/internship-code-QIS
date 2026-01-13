#include <stdio.h>

int main() {
    int a[] = {11, 22, 33, 44, 55};
    int n = sizeof(a) / sizeof(a[0]);

    if(n % 2 == 1)
        printf("Middle element = %d", a[n/2]);
    else
        printf("Middle elements = %d and %d", a[n/2 - 1], a[n/2]);

    return 0;
}