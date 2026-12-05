#include <stdio.h>

int main() {
FILE *file;
file = fopen("Test.txt","w");
if(file ==NULL){
    printf("file doesnot exist");
}
else{
printf("EXIST");
fclose(file);
}
    return 0;
}