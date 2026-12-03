 #include <stdio.h>
 void swaping( int *ptr1 ,int *ptr2 ){
    int tem;
    tem= *ptr1;
    *ptr1=*ptr2;
    *ptr2 = tem;
 }
 int main() {
 int x=5,y=10;
 swaping(&x,&y);
 printf("x= %d ,y= %d",x,y);
    return 0;
 }