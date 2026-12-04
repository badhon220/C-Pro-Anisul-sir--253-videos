 #include <stdio.h>
 int fac(int n){
    if(n==1){
        return 1;
    }
    else 
    return n * fac(n-1);
 }
 int main() {
 int result =fac(5);
 printf("%d",result);
 
    return 0;
 }