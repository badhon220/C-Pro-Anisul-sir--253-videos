#include <stdio.h>
struct Person{
    int age;
    float salary;
};

int main() {
struct Person person1 ={ 21, 23233.32};
struct Person person2 =person1;
printf("Person 1 age %d, person 1 salary %f",person2.age,person2.salary);
    return 0;
}