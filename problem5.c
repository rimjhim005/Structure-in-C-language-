
//Define a struct Rectangle with length and width. Pass the struct to a function that returns the calculated area.
#include<stdio.h>
struct rectangle {
    float length;
    float width;
};
float rectArea (struct rectangle a){
    return a.length * a.width;
}
int main(){
    struct rectangle a;
    float area;
    printf("Enter the length value: ");
    scanf("%f", &a.length);
    printf("Enter the width value: ");
    scanf("%f", &a.width);
    area = rectArea(a);
    printf("Area of rectangle is = %.2f\n", area);
    return 0;
}