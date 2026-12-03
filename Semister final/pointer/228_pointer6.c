#include <stdio.h>

int main() {
int a[]={1,7,9,8,9};
int *prt;
prt =&a[0];
for(int i=0;i<5;i++){
    printf("%d",*prt);
    prt++;
}
    return 0;
}