#include <stdio.h>
#include <stdlib.h>
int main() {
int *ptr;
ptr = (int*) calloc(5,sizeof(int));
printf("Enter 5 number");
for(int i=0;i<5;i++){
    scanf("%d",&ptr[i]);
}
printf("5 number is");
for(int i=0;i<5;i++){
  printf("%d",ptr[i]);
}
ptr = realloc(ptr,8);
printf("after recalloc enter 8");
for(int i=0;i<8;i++){
  scanf("%d",&ptr[i]);
}
//ptr
printf("after recalloc enter 8");
for(int i=0;i<8;i++){
 printf("%d",ptr[i]);
}


    return 0;
}