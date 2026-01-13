//. Develop a program to count the occurrences of a specific number in an array. 
#include<stdio.h>
int main(){
    int j,i,c;
    int a[]={1,2,3,2,2,3,4,5,4,6};
    int n=sizeof(a)/sizeof(a[0]);
    int k[10]={0};
    
    for (i=0;i<n;i++){
        if(k[i]==1)
      continue;



        c=1;
        for(j=i+1;j<n;j++){
            if (a[i]==a[j]){
            c++;

            k[j]=1;




        }
        
        }
        
        printf("the occurrences of%d is %dtimes\n",a[i],c);
    }

}