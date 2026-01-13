#include<stdio.h>
int main()
{
    int i,j,c=0,n=1,k=1;
    for(i=1;i<=12;i++)
    {
        if ( i == 3)
        {
            n=3;
        }
        else if(i == 6)
        {
            n=6;
        }
        else if(i==9 || i==12)
        {
            n=8;
        }
        else 
        {
            n=k;
        }
        for(j=1;j<=n;j++)
        {
            if( j%2==0 && ( i%3==0))
            {
                printf("$");
            }
            else 
            {
                printf("*");
            }
        }
        printf("\n");
        c++;
        if(c == 3)
        {
            c=0;
            k++;
        }
    }
}