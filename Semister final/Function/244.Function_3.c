#include <stdio.h>
float area(float hight,float base){
    return .5*hight*base;
}
int main() {
printf("Enter base");
int n,b;
scanf("%d",&n);
printf("Enter Hight");
scanf("%d",&b);
printf("Your Area is %f",area(n,b));
    return 0;
}