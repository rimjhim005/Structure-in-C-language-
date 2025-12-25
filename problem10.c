//Define a node struct with a next pointer. Create two variables, first and second. Manually set first.next = &second; and print second.data using first.next->data.
#include<stdio.h>
struct Node {
    int data;
    struct Node *next;
};
int main(){
    struct Node first , second;
    first.data = 10;
    second.data = 30;
    first.next = &second;
    printf("Data of second node %d\n", first.next -> data);
    return 0;
}