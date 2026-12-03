#include <stdio.h>
void fibo(int n){
    int i=0,a=0,b=1,fibo;
    for(i=1;i<=n;i++){
        printf("%d",a);
        fibo=a+b;
        a=b;
        b=fibo;
    }
}
int main() {
int a=5;
fibo(a);
    return 0;
}