#include <stdio.h>
#include <string.h>
struct person{
    char name[20];
    int age;
    float salary;
};
void display(struct person p){
printf("name is%s\n",p.name);
printf(" age is %d\n",p.age);
printf("Saalary is %f\n",p.salary);
}
int main() {
 struct person person1,person2;
 strcpy(person1.name,"Badhon");
 person1.age=23;
 person1.salary =2800;
 display(person1);
 strcpy(person2.name,"XODNA");
 person2.age=21;
 person2.salary =800;
 display(person2);



    return 0;
}