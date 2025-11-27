#include <stdio.h>
#include <string.h>

int main(){
    
    int age;
    float gpa;
    char grade;
    char name[35];

    printf("Enter your age: ");
    scanf("%d", &age);
    //the & is used to get the address of the variable

    printf("Enter your GPA: ");
    scanf("%f", &gpa);

    printf("Enter your grade: ");
    scanf(" %c", &grade);
    //space before %c to consume any leftover whitespace characters

    getchar(); // to consume the newline character left by previous scanf
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0'; // remove the newline character from the string
    //no & for strings because the array name already acts as a pointer to the first element

    // printf("name: %s\n", name);
    // printf("age: %d\n", age);
    // printf("gpa: %.2f\n", gpa);
    // printf("grade: %c\n", grade);

   

    return 0;
}