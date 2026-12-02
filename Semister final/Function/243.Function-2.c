#include <stdio.h>
int pow(int a){
    return a*a;
}
int main() {
int n;
printf("Enter number");
scanf("%d",&n);
printf("Squer is %d",pow(n));
    return 0;
}