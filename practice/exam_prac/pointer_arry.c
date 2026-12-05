#include <stdio.h>
void swap(int *x,int*y){
    int temp=*x;
    *x=*y;
    *y=temp;
    
}
int main() {
 int a=5,b=6;
printf("a is %d,b is %d",a,b);
swap(&a,&b);
printf("a is %d,b is %d",a,b);

    return 0;
}