#include <stdio.h>

int main() {

    int age = 25;
    float price = 19.99;
    double PI = 3.141592653589793;
    char grade = 'A';
    char name[] = "Tomi";

    printf("Age: %d\n", age);
    printf("Price: %.2f\n", price);
    printf("Value of PI: %.15lf\n", PI);
    printf("Grade: %c\n", grade);
    printf("Name: %s\n", name);

    return 0;
}
// Special tokens used to define the type of data to be printed during input/output operations
// They act as placeholers 