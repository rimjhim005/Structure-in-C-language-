//Create a struct variable and a pointer to that variable. Access members using both the . operator and the -> operator.
#include<stdio.h>

struct student 
{
    int id;
    float cgpa;
};
int main(){
    struct student student1;
    struct student *ptr;
    student1.id = 5;
    student1.cgpa = 4.00;
    ptr = &student1;
    printf("Access members using the dot(.) operator\n");
    printf("Student Id : %d\n", student1.id);
    printf("CGPA = %.2f\n", student1.cgpa);
    printf("Access members using the arrow(->) operator\n");
    printf("ID = %d\n", ptr -> id);
    printf("CGPA = %.2f\n", ptr -> cgpa);
    return 0;
}