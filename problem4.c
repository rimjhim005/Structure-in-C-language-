//Create an array of 3 Product structs (name, price). Use a loop to calculate the total price of all products.
#include<stdio.h>
struct product
{
    char name[10];
    float price;
};
int main(){
    struct product product1[3];
    float total = 0.0;
    for(int i = 0; i < 3;i++)
    {
        printf("Enter the product name for %d product\n", i+1);
        scanf("%s", &product1[i].name);
        printf("Enter the price for product %d\n", i+1);
        scanf("%f", &product1[i].price);
    }
    for(int i = 0; i < 3; i++)
    {
        total += product1[i].price;
    }
    printf("Total price = %.2f\n", total);
    return 0;
}