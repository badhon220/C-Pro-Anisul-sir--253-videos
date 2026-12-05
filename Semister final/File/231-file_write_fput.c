#include <stdio.h>
#include<string.h>
int main() {
FILE *file;
char name[20]="Badhon MONDOL";
int len = strlen(name);
file = fopen("Test.txt","w");
if(file ==NULL){
    printf("file doesnot exist");
}
else{
printf("EXIST");
for(int i=0;i<len;i++){
    fputc(name[i],file);
}
printf("file writen Successful");
fclose(file);
}
    return 0;
}