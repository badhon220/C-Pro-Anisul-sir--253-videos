#include <stdio.h>
void pow(int base,int exp){
    int result;
    for(int i=1;i<=exp;i++){
        result=result*base;
}
printf("%d",result);
}
int main() {
int base,exp;
printf("Enter Base");
scanf("%d",&base);
printf("Enter exp");
scanf("%d",&exp);
printf("Pow is ");
pow(base,exp);

    return 0;
}