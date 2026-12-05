#include <stdio.h>
union test1{
    int x,y;
};
union test2{
    char ch;
    int x;
};
union test3{
    char name[20];
    double d;
};
int main() {
    union test1 t1;
     union test2 t2;
      union test3 t3;
    printf("Sise of test1 is %d\n",sizeof(t1));
     printf("Sise of test2 is %d\n",sizeof(t2));
      printf("Sise of test3 is %d\n",sizeof(t3));


    return 0;
}