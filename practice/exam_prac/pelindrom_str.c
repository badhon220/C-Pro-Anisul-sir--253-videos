#include <stdio.h>

int main() {
char n[50];
printf("Enter arry");
gets(n);
int len=0,count=0;
for(int i=0;n[i]!='\0';i++){
    len++;
}
for(int i=0;i<len;i++){
    if(n[i]!=n[len-1-i]){
count++;
 break;
    }
   
}
if(count==0){
    printf("pelindrom word");
}
else
printf("NORT");
    return 0;
}