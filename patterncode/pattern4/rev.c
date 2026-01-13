/*#include <stdio.h>

int main() {
    int i, j, n = 8, start, num;

    for (i = 1; i <= 2 * n - 1; i++) {
        int row = (i <= n) ? i : 2 * n - i;  // Mirror row number (1→8→1)

        // Find the first number of this row using the triangular formula
        start = 1 + (row - 1) * row / 2;
        num = start;

        for (j = 1; j <= 2 * n; j++) {
            if (j <= row) {
                printf("%3d", num++); // Left increasing numbers
            } 
            else if (j >= 2 * n - row + 1) {
                                 // Step back before printing right side
                printf("%3d", --num);
            } 
            else {
                printf("   ");         // Middle spaces
            }
        }
        printf("\n");
    }

    return 0;
}
#include<stdio.h>
int main(){
    int i,j,n=8,num,s;
    for(i=1;i<=2*n-1;i++){
        int row=(i<=n) ? i:2*n-i;
        s=1+(row-1)*row/2;
        num=s;
        for(j=1;j<=2*n;j++){
            if(j<=row)
            printf("%3d",num++);
        }printf("\n");
    }
}
*/
#include<stdio.h>
int main(){
    int i,j,n=8,s,num;
    for(i=1;i<=2*n-1;i++){
        int row=(i<=n) ?i:2*n-i;
        s=1+(row-1)*row/2;
        num=s;
        for(j=1;j<=2*n;j++){

        
        if(j<=row)
        printf("%3d",num++);
    
    }printf("\n");
}
}