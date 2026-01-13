#include<stdio.h>
int main(){
    int i,j,r=12,c=8,k;
    for(i=1;i<=r;i++){
        if(i==1||i==2){
            k=1;
        }else if(i==4||i==5){
            k=2;
        }else if(i==7||i==8){
            k=3;
        }else if(i==10||i==11){
            k=4;
        }else if(i%3==0){
            if(i<=6){
                k=i;

            }else {
                k=8;
            }

        }
        for(j=1;j<=k;j++){

             if(i%3==0){
                if(j%2==0){
                    printf("$");

                }else {
                    printf("*");
                }

             }else
            printf("*");
        }
        printf("\n");

    }
}
    /*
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
*/