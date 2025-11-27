#include <stdio.h>




// int main (){
// printf("-------------------------\n");
// printf("-------------------------\n");
// printf("-------------------------\n");
// }



// void line() {
//     printf("-------------------------\n");
// }

// int main() {
//     line();
//     printf("Welcome!\n");
//     line();
//     printf("Thank you for using our program.\n");
//     line();
// }



// int main() {
//     int a, b, sum;

//     printf("Enter first pair (a b): ");
//     scanf("%d %d", &a, &b);
//     sum = a + b;
//     printf("Sum = %d\n", sum);

//     printf("Enter second pair (a b): ");
//     scanf("%d %d", &a, &b);
//     sum = a + b;
//     printf("Sum = %d\n", sum);

//     printf("Enter third pair (a b): ");
//     scanf("%d %d", &a, &b);
//     sum = a + b;
//     printf("Sum = %d\n", sum);

//     return 0;
// }


// #include <stdio.h>

// // Function to add two numbers
// int add(int x, int y) {
//     return x + y;
// }

// int main() {
//     int a, b;

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     int result = add(a, b);   // Reuse the function
//     printf("Sum = %d\n", result);

//     printf("Enter two numbers again: ");
//     scanf("%d %d", &a, &b);

//     printf("Sum = %d\n", add(a, b)); // Reuse again!

// }



// void greet(char name[]) {   // "name" → parameter
//     printf("Hello %s!\n", name);
// }

// int main() {
//     greet("Tomi");          // "Tomi" → argument
//     greet("Ada");           // "Ada"  → argument
//     greet("John");          // "John" → argument

//     return 0;
// }



// void describe(char name[], int age) {
//     printf("%s is %d years old.\n", name, age);
// }

// int main() {
//     describe("Tomi", 21);     // Correct
//     // describe(21, "Tomi");  // WRONG: order mismatch

// }










// void show(int x) {
//     printf("Value = %d\n", x);
// }

// int main() {
//     show(10.99);  // float → int (coercion)
//     return 0;
// }



// functions with multiple parameters
// int calculateTotal(int math, int eng, int sci) {
//     return math + eng + sci;
// }

// int main() {
//     int total = calculateTotal(80, 70, 65);
//     printf("Total score = %d\n", total);

//     return 0;
// }
