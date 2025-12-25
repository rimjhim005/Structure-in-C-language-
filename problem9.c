//Create two struct variables, Node1 and Node2. Use a single pointer to point to Node1, print its data, then move the pointer to Node2 and print its data.
#include<stdio.h>
struct Node {
    int data; 
};
int main(){
    struct Node Node1, Node2;
    struct Node *ptr;
    Node1.data = 10;
    Node2.data = 20;
    ptr = &Node1;
    printf("Data of Node1 = %d\n",ptr -> data);
    ptr = &Node2;
    printf("Data of Node2 = %d\n", ptr -> data);
    return 0;
}