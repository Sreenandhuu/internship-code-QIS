#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, -4, 5};
    int n = sizeof(a) / sizeof(a[0]);

    int allPositive = 1;

    for(int i = 0; i < n; i++) {
        if(a[i] <= 0) {
            allPositive = 0;
            break;
        }
    }

    if(allPositive)
        printf("Array contains only positive numbers");
    else
        printf("Array contains NON-positive numbers");

    return 0;
}