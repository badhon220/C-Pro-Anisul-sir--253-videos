#include <stdio.h>

int main() {
char a[50];
printf("Enter string");
gets(a);
for(int i=0;a[i]!=0;i++){
    if('a'<=a[i]&&'z'>=a[i]){
        a[i]=a[i]-32;
    }
     else if('A'<=a[i]&&'Z'>=a[i]){
        a[i]=a[i]+32;
    }
}
puts(a);

    return 0;
}