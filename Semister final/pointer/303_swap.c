#include <stdio.h>
//call by vlue
void swap(int a,int b){
    int t=a;
    a=b;
    b= t;
    printf("X is %d. y is %d\n",a,b);
}
// call by refrence
void  swapv(int *a,int *b){
    int t= *a;
    *a =*b;
    *b = t;
    printf(" x is %d y is %d\n",*a,*b);
}

int main() {
int x=5,y=10;
printf("X is %d, Y is %d\n",x,y);
swap(x,y);
printf("X is %d, Y is %d\n",x,y);
swapv(&x,&y);
printf("X is %d, Y is %d\n",x,y);

    return 0;
}