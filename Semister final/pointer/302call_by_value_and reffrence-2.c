#include <stdio.h>
void sqr(int x){
    x=x*x;
    printf(" %d\n",x);
}
void sqrt(int *x){
    (*x) = (*x) * (*x);
   printf("%d\n",*x);
}
int main() {
int a=5;
sqr(a);
printf("a is%d\n",a);
sqrt(&a);
printf("a is%d\n",a);
    return 0;
}