#include <stdio.h>

int main() {
FILE *file;
char name[20];
file =fopen("Test.txt","a");
if( file== NULL){
    printf("fiLE DOSE NOT EXIT");
}
else{
    printf("File is open\n  Enter your full name: ");
    gets(name);
    fputs(name,file);
    printf("File writen successfully");   
}

    return 0;
}