#include <stdio.h>

int main() {
char str[]="Badhon Mondol";
int a=1,i=0;
while(str[i]!='\0'){
    if(str[i]==' '){
     a++;
    }
    i++;
}
printf("%d",a);
    return 0;
}