#include <stdio.h>
struct person{             // global datatype diclaraton
    char name;
    int salary;

};
struct person person1, person2; // global variable diclaration
int main() {
    struct person{             // local datatype diclaraton
    char name;
    int salary;

};
struct person person1, person2; //local variable diclaration
    return 0;
}