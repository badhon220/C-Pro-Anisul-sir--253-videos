#include <stdio.h>
struct person{
    int age ;
    int salary;
};
int main() {
struct person person1={15,150000000000};
struct person person2;
person2 =person1;
if(person1.age ==person2.age && person1.salary==person2.salary){
    printf("same");
}
else
printf("Note");
    return 0;
}