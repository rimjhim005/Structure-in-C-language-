//Define a struct Student with id (int) and cgpa (float).Create one variable, assign values, and print them
#include<stdio.h>
struct student 
{
    int id;
    float cgpa;
};
int main(){
    struct student student1;
    student1.id = 10;
    student1.cgpa = 3.80;
    printf("Student Id = %d\n", student1.id);
    printf("CGPA = %.2f", student1.cgpa);
    return 0;
}