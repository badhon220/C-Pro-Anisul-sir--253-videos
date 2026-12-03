#include <stdio.h>

int main() {
int x =5;
printf("value of x =%d\n",x);
printf("Address of x = %d\n",&x);
int *ptr;
ptr = &x;
printf("Value of pointer%d\n",ptr);
printf(" Value in the pointer address %d",*ptr);

    return 0;
}