#include <stdio.h>
struct Person{
    int age;
    int salary;
};
int main() {
struct Person person1,person2;
person1.age=27;
person1.salary=2000000;
person2.age=23;
person2.salary=1800000;
printf("Person1 slary is %d, person1 age is %d ",person1.salary,person1.age);
printf("Person2 slary is %d, person2 age is %d ",person2.salary,person2.age);
    return 0;
}