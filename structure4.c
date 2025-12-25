#include<stdio.h>
#include<string.h>
struct person {
        char name[10];
        int age;
        float salary;
    };
void display(struct person p){
    printf("\nName = %s\n", p.name);
    printf("Age : %d\n", p.age);
    printf("Salary : %.2f\n", p.salary);
    }
int main(){
    struct person person1;
    strcpy(person1.name,"Rimjhim");
    person1.age = 20;
    person1.salary = 25000.00;
    display(person1);
    return 0;
}