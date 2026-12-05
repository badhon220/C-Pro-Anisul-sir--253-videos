#include <stdio.h>
struct person{
char name[50];     
int age;
int salary;
};
int main() {
struct person person[4];
for(int i=0;i<4;i++){
printf("Enter information for person %d \n",i+1);
printf("Enter name:");
gets(person[i].name);
printf("Enter %d person Salary\n",i);
scanf("%d",&person[i].salary);
getchar();
printf("Enter %d person age\n",i);
scanf("%d",&person[i].age);
getchar();
}
for(int i=0;i<4;i++){
printf("information for person %d \n",i+1);
printf(" name:");
puts(person[i].name);
printf(" %d person Salary\n",person[i].salary);

printf(" %d person age\n",person[i].age);

}
    return 0;
}