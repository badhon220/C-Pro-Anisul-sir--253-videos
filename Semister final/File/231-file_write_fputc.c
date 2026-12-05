#include <stdio.h>
#include<string.h>
int main() {
FILE *file;
char name[20]="Badhon Mondol";
int len = strlen(name);
file = fopen("Test.txt","w");
if(file ==NULL){
    printf("file doesnot exist");
}
else{
printf("EXIST");
for(int i=0;i<len;i++){
    fputc(name[i],file);   // akta akta charecter inout kore.
}
printf("file writen Successful");
fclose(file);
}
    return 0;
}