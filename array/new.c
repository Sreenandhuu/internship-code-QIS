#include<stdio.h>
int main(){
    int i,j,l,s;
    int num[9]={1,2,3,4,5,6,7,8,9};
     s=num[0];
     l=num[0];
    for(i=0;i<=9;i++){
        if(s>num[i])
        s= num[i];
        if(l<num[i])
        l=num[i];
       

  
    }
    printf("small %d\n",s);
  printf("larg %d",l);
}
