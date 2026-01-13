#include <stdio.h>

int main() {
    int a[] = {1, 2, 3, 2, 1};
    int n = sizeof(a) / sizeof(a[0]);

    int left = 0, right = n - 1, flag = 1;

    while(left < right) {
        if(a[left] != a[right]) {
            flag = 0;
            break;
        }
        left++;
        right--;
    }

    if(flag)
        printf("Array is symmetric");
    else
        printf("Array is NOT symmetric");

    return 0;
}