//The NULL Pointer: Create a struct pointer and initialize it to NULL.
#include<stdio.h>
struct student {
    int id;
    float cgpa;
};
int main(){
    struct student *ptr;
    ptr = NULL;
    if(ptr == NULL){
        printf("Pointer is NuLL. It does not point to any struct\n");
    }
    
    return 0;
}