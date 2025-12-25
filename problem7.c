//Create a function that takes a pointer to a struct and increments one of its integer members by 10
#include<stdio.h>
struct data
{
    int value;
};
void increment(struct data *ptr){
    ptr -> value += 10;
}
int main(){
    struct data a;
    a.value = 25;
    printf("Before function call the value = %d\n", a.value);
    increment(&a);
    printf("After function call : %d\n", a.value);
    return 0;
}