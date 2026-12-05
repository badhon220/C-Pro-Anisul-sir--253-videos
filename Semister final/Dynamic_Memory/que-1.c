//WAP to allocate memory to store 5 prices.
#include <stdio.h>
#include <stdlib.h>

int main() {
float *price;
price = (float*)malloc(5*sizeof(float));// 5 is how many variable,
price[0]=34.4;
price[1]=44.4;
price[2]=354.4;
price[3]=33344.4;
price[4]=32344.4;
for(int i=0;i<5;i++){
    printf("%f\n",price[i]);
}

    return 0;
}