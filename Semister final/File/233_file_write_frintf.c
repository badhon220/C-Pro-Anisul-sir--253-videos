#include <stdio.h>

int main() {
FILE *file;
char name[25];
int age;
file = fopen("Test.txt","w");
if(file ==NULL){
    printf("File is empty");
}
else{
    printf("File is now open");
    printf("Enter name");
    gets(name);
    printf("Enter age");
    scanf("%d",&age);
    fprintf(file,"name =%s,age = %d\n",name,age);
    printf("File close ");
    fclose(file);
}

    return 0;
}