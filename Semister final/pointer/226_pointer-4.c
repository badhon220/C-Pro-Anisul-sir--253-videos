#include <stdio.h>

int main() {
int x=10,y=5,temp;
int *ptr1;
int *ptr2;
ptr1 =&x;
ptr2 =&y;
temp = *ptr1;
*ptr1=*ptr2;
*ptr2=temp;
printf(" x is %d\n",x);
printf(" y is %d",y);
    return 0;
}