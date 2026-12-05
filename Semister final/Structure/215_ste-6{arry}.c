#include <stdio.h>
struct person{
int age;
int salary;
};
int main() {
struct person person[4];
for(int i=0;i<4;i++){
printf("Enter information for person %d ",i+1);
printf("Enter %d person Salary",i);
scanf("%d",&person[i].salary);
printf("Enter %d person age",i);
scanf("%d",&person[i].age);
}
    return 0;
}