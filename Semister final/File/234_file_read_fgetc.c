#include <stdio.h>

int main() {
FILE *file;
 char ch;
file = fopen("Test.txt","r");
if(file== NULL){
    printf("File is null");
}
else{
    printf("File is here");
   while(!feof(file)){
    ch = fgetc(file);
    printf("%c",ch);
   }
   fclose(file);
}
    return 0;
}