#include<stdio.h>
int main()
{
    int i,j,k;
    for(i=1;i<=11;i++)
    {
        if(i<=6)
        {
            k=2*i-1;
        }
        else
        {
            k= 2*(11-i+1)-1;
        }
        int num = 0;
        for(j=1;j<=k;j++)
        {
            if(j==1 || j == k)
            {
                printf("*");
            }
            else if(j <= k/2+1)
            {
                printf("%d",++num);
            }
            else
            {
                printf("%d",--num);
            }
        }printf("\n");
    }
}