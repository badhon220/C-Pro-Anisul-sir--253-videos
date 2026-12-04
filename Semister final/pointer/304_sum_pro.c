#include <stdio.h>
void dowork(int a,int b, int *sum,int *pro,int *avg){
    *sum=a+b;
    *pro = a*b;
    *avg = (a+b)/2;

}
int main() {
int a=4,b=6,sum,pro,avg;
dowork(a,b,&sum,&pro,&avg);
printf("sum is %d, avg is %d, product is %d",sum,avg,pro);
    return 0;
}