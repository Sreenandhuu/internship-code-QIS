#include <stdio.h>

int main(void) {
    int i, j, stars;

    for (i = 1; i <= 12; ++i) {
        if (i % 3 == 0) {          // special line: custom star counts per your request
            if (i == 3)  stars = 2;
            else if (i == 6)  stars = 3;
            else if (i == 9)  stars = 5;
            else /* i == 12 */ stars = 5;

            for (j = 1; j <= stars; ++j) {
                printf("*");
                if ((j < stars)&&(i==3||i==9)) printf("$");
                else if(j<stars) {
                    if(j<stars) printf("$");
                    else if(j==5) printf("&");
                }
            }
        } else {                   // normal line: adjacent normal lines share same star count
            stars = (i + 2) / 3;   // yields 1,1,2,2,3,3,4,4...
            for (j = 1; j <= stars; ++j) {
                printf("*");
            }
        }
        printf("\n");
    }

    return 0;
}
