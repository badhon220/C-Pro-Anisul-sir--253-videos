#include <stdio.h>
void fun(int a,int b,int *max,int *min){
    if(a>b){
     *max=a;
     *min =b;
    }
    else{ 
     *max =b;
     *min =a;
}
}
int main() {
    int x=4,y=5,max,min;
    fun(x,y,&max,&min);
    printf("Max is %d,min is %d",max,min);
    return 0;
}