#include <stdio.h>
int fac(int n){
    if(n==1){
        return 1;
    }
    return n*fac(n-1);
}
int main() {
int x= fac(5);
printf("%d",x);
    return 0;
}