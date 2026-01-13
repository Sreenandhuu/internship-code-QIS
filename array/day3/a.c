//. Check if two strings are anagrams.

#include<stdio.h>
#include<string.h>
#include<ctype.h>




int main(){
    char a[]="listen";
    char b[]="silent";
    int i,j,c[256]={0};
    if(strlen(a)!=strlen(b)){
        printf("it is not anagram");
        return 0;
    }
    for(i=0;a[i];i++){
       c[tolower(a[i])]++;

    }
    for(j=0;b[j];j++)
    c[tolower(b[j])]--;
    for(i=0;i<256;i++){
        if(c[i]!=0){
            printf("it is not anagaram");
            break;

        }
       
    }
    printf("it is anagama");

}