#include <stdio.h>

int main() {
int x=4,y=5,z=6;
int *ptr=&x;
printf("%d\n",*ptr);
ptr=&x;
printf("%d\n",*ptr);
ptr=&x;
printf("%d",*ptr);
    return 0;
}