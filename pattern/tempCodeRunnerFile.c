
#include<stdio.h>
void con(int *a, int a1, int *b, int b1, int *c) {
    for(int i = 0; i < a1 + b1; i++)
        c[i] = i < a1 ? a[i] : b[i - a1];
}

int main(){
    int a[] = {1,2,3}, b[] = {4,5,6}, c[6];
    
    con(a, 3, b, 3, c);
    
    for(int i = 0; i < 6; i++)
        printf("%d", c[i]);
}