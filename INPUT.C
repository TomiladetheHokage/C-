#include <stdio.h>

int main (){
    char name [50];
    int age;
    float height;

    printf("Enter your age: ");
    scanf("%d", &age);


    printf("Enter your favourite symbol: ");
    scanf(" %c", name);

   
    printf("Enter your height in meters: ");
    scanf("%f", &height);

    printf("Name: %s, Age: %d, Height: %.2f meters\n", name, age, height);
    return 0;
}