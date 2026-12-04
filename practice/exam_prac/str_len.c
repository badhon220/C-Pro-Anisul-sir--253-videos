#include <stdio.h>
#include <string.h>
int main() {
char name[]="Badhon";
int i=0,count=0;
while(name[i] != '\0'){
    count++;
    i++;
}
int a= strlen(name);

printf("%d.     %d",count,a);
    return 0;
}