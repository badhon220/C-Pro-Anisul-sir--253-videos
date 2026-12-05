#include <stdio.h>
union test {
int x;
int y;
};
int main() {

    union test t1;
    t1.x=10;
    printf("X is %d\n",t1.x);
    printf("y is %d\n",t1.y);  /////// share same memory locaton;
    t1.y=20;
    printf("X is %d\n",t1.x);
    printf("y is %d\n",t1.y);

    return 0;
}