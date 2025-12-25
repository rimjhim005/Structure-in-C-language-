#include<stdio.h>
#include<string.h>
struct student {
    char name[20];
    int roll;
    float cgpa;
};
int main(){
    struct student student1, student2;
    printf("Enter information for student 1\n"); // taking input from the user 
    printf("Enter Name for student 1 = ");
    scanf("%s",student1.name);
    printf("Enter Roll : ");
    scanf("%d", &student1.roll);
    printf("Enter CGPA : ");
    scanf("%f", &student1.cgpa);

    printf("Enter information for student 2\n"); // taking input from the user 
    printf("Enter Name for student 2 = ");
    scanf("%s",student2.name);
    printf("Enter Roll : ");
    scanf("%d", &student2.roll);
    printf("Enter CGPA : ");
    scanf("%f", &student2.cgpa);
    
    // without taking input value 
    // student1.roll= 05;
    // student1.cgpa = 4.00;
    //strcpy(student1.name,"rim");

    printf("Student Name = %s\n", student1.name);
    printf("Student Roll No = %d\n", student1.roll);
    printf("Student CGPA = %.2f\n", student1.cgpa);

    printf("Student Name = %s\n", student2.name);
    printf("Student Roll No = %d\n", student2.roll);
    printf("Student CGPA = %.2f", student2.cgpa);
    return 0;
}