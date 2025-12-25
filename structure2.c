#include<stdio.h>

struct person {
    int age;
    float salary;
};

int main(){
    struct person person1 = {30, 40050.25};
    struct person person2, person3;
    //element wise assignment 
    person2.age = 35;
    person2.salary = 4561.25;
    // struct variable assignment 
    person3 = person2;
    printf("Persons Information\n");
    printf("Age = %d\n", person1.age);
    printf("Salary = %.2f\n",person1.salary);
    printf("Age = %d\n", person2.age);
    printf("Salary = %.2f\n",person2.salary);
    printf("Age = %d\n", person3.age);
    printf("Salary = %.2f\n",person3.salary);
    return 0;
}