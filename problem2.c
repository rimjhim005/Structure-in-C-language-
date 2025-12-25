//Create a struct Point with x and y. Ask the user for input and calculate the distance from the origin (0,0).
#include<stdio.h>
#include<math.h>
struct point 
{
    float x;
    float y;
};

int main(){
    struct point a;
    float distance;
    printf("Enter the value of x: ");
    scanf("%f", &a.x);
    printf("Enter the value of y: ");
    scanf("%f", &a.y);
    distance = sqrt(a.x * a.x + a.y * a.y);
    printf("Distance form the origin is = %.2f", distance);
    return 0;
}