#include <stdio.h>
int prime(int n){
    int count=0;
    if(n==1 || n==0){
        count=1;
    }
    for(int i=2;i<n;i++){
        if(n%i==0){
            count++;
        }
    }
    if(count==0){
        printf("Prime");
    }
    else
    printf("not");
}
int main() {
prime(11);
    return 0;
}