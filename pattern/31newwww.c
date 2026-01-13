// // // // // #include<stdio.h>
// // // // // int main(){

// // // // //     int i,j,k,m,p;

// // // // //     m=p=1;
// // // // //     for(i=1;i<=11;i++){
// // // // //         k=i%3==0?m:p;

// // // // //         for(j=1;j<=k;j++){


// // // // //             if(i%3==0){

// // // // //                 if(j%2==0)

// // // // //                 printf("$*$");

// // // // //                 else
// // // // //                 printf("*$*");


// // // // //             }else

// // // // //             printf("*");


// // // // //         }printf("\n");

// // // // //         if(i%3==0){


// // // // //             m++,p++;
// // // // //         }

// // // // //     }

// // // // // }
// // // // #include<stdio.h>
// // // // int main(){
// // // //     int i, j, n = 1;
// // // //     for(i = 1; i <= 11; i++) {
// // // //         for(j = 1; j <= n; j++) {
// // // //             if(i % 3 == 0)
// // // //             printf(j % 2 ? "*$*" : "$*$");
// // // //             else
// // // //             printf("*");
// // // //         }
// // // //         printf("\n");
// // // //         if(i % 3 == 0) n++;
// // // //     }
// // // //     printf("*$*$*$*$*$");
 
// // // // }
// // // // #include<stdio.h>
// // // // int main(){
// // // //     int i,j,n=1;
// // // //     for(i=1;i<=11;i++){
// // // //         for(j=1;j<=n;j++){
// // // //             if(i%3==0)
// // // //             printf(j%2?"*$*":"$*$");
// // // //             else
// // // //             printf("*");
            
// // // //         }printf("\n");
// // // //         if(i%3==0)n++;
// // // //     }printf("*$*$*$*$*$");

// // // // }



// // // #include<stdio.h>
// // // int main(){
// // //     int i,j,n=1;

// // //     for(i=1;i<=11;i++){
// // //         for(j=1;j<=n;j++){
// // //             if(i%3==0)
// // //             printf(j%2?"*$*":"$*$");
// // //             else
// // //             printf("*");

// // //         }printf("\n");

// // //         if(i%3==0) n++;

// // //     }printf("*$*$*$*$*$");
// // // }




// // #include<stdio.h>
// // int main(){
// //     int i,j,n=1;

// //     for(i=1;i<=11;i++){
// //         for(j=1;j<=n;j++){
// //             if(i%3==0)
// //             printf(j%2?"*$*":"$*$");

// //             else
// //             printf("*");
// //         }printf("\n");

// //         if(i%3==0)n++;

// //     } printf("*$*$*$*$*$");
// // }
// //. Implement a function to concatenate two arrays without modifying the original arrays. 

// // #include<stdio.h>
// // int con(int a[],int a1,int b[],int b1,int c []){

// //     int k=0;
// //     for(int i=0;i<a1;i++){
// //         c[k++]=a[i];
// //     }
// //     for(int i=0;i<b1;i++)
// //     c[k++]=b[i];


// // }

// // int main(){
// //     int a[]={1,2,3},b[]={4,5,6},a1=3,b1=3;
// //     int c[a1+b1];


// //     con(a,a1,b,b1,c);

// //     for(int i=0;i<6;i++)
// //     printf("%d",c[i]);
// // // }
// // #include<stdio.h>
// // void con(int *a, int a1, int *b, int b1, int *c) {
// //     for(int i = 0; i < a1 + b1; i++)
// //         c[i] = i < a1 ? a[i] : b[i - a1];
// // }

// // int main(){
// //     int a[] = {1,2,3}, b[] = {4,5,6}, c[6];
    
// //     con(a, 3, b, 3, c);
    
// //     for(int i = 0; i < 6; i++)
// //         printf("%d", c[i]);
// //}





// // #include<stdio.h>
// // void con(int a[],int a1,int b[],int b1,int c[]){
// //     for(int i=0;i<a1+b1;i++){
// //         c[i]=i<a1?a[i]:b[i-a1];

// //     }
// // }
// // int main(){
// //     int a[]={1,2,3},b[]={5,6,7},c[6];

// //     con(a,3,b,3,c);
// //     for(int i=0;i<6;i++)
// //     printf("%d",c[i]);
// // }











// #include<stdio.h>
// void q(int a[],int b[],int c[],int a1,int b1){
//     for(int i=0;i<a1+b1;i++)
// c[i]=i<a1?a[i]:b[i-a1];



// }
// int main(){
//     int i,a[]={1,2,3},b[]={6,7,8},c[6];
//     q(a,b,c,3,3);
//     for(i=0;i<6;i++){
// printf("%d",c[i]);
//     }

// }



#include<stdio.h>
int main(){
    int i,j,k;
    for(i=1;i<=7;i++){


        for(j=1;j<=7;j++){
            if((((i==1)||(i==4)||(i==7))&&(j>1&&j<7)))
            printf("*");
            else if(((i==2)||(i==3)||(i==5)||(i==6))&&((j==1)||(j==7)))
            printf("*");
            else
            printf(" ");
            
        }printf("\n");
    }
}
