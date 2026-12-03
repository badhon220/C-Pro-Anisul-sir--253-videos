#include <stdio.h>

int main() {
int x=3,y=5;
int *ptr1,*ptr2;
ptr1=&x;
ptr2=&y;
int sum= *ptr1 + *ptr2;
printf("The sum is %d",sum);
    return 0;
}