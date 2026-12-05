//WAP to allocate memory of size n, where n is entered by the user.
 #include <stdio.h>
 #include <stdlib.h>
 int main() {
  int n;
  printf("Enter number of memory size");
  scanf("%d",&n);
  int *ptr;
  ptr=(int*)calloc(n,sizeof(int));
  for(int i=0;i<n;i++){
    printf("%d\n",ptr[i]);
  }
  free(ptr);                     // juss abar memry free kore dao notun kore abar use kora jay.
ptr = (int*) calloc(2,sizeof(int));
for(int i=0;i<2;i++){
    printf("%d",ptr[i]);
  }
    return 0;
 }