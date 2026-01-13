 #include <stdio.h>
 int main() {
 int n=5;
 int x=1;
 int m=0;
 for(int i=1;i<=n;i++) {
 for(int j=i;j<n;j++) {
 printf(" ");
 }
 for(int k=i;k<=x;k++) {
 printf("%d",k);
 }
 for(int p=m;p>=i;p--) {
 printf("%d", p);
 }
 m=m+2;
 x=x+2;
 printf("\n");
 }
 return 0;
 }
 
 