#include <stdio.h>

// int main() {


    //declaring a pointer
    // int *ptr;


    // int num = 10;  
    // int *ptr = &num;  // ptr holds the address of num
    // printf("Value of num: %d\n", *ptr);  // Dereferencing ptr to get value of num



    // int num = 30;
    // int *p = &num;

    // printf("Value of num: %d\n", num);
    // printf("Address of num: %p\n", &num);
    // printf("Pointer p stores: %p\n", p);
    // printf("Value through pointer: %d\n", *p);

    // return 0;









// Changing a Variable Using a Pointer
    // int x = 5;
    // int *p = &x;

    // printf("Before: x = %d\n", x);

    // *p = 20;   // modify x through the pointer

    // printf("After: x = %d\n", x);

    // return 0;





//Mutable.
    // int a = 5, b = 10;
    // int *p = &a;

    // printf("Original value: %d\n", *p);   // 5

    // p = &b;               // pointer now points to b

    // printf("Mutated value: %d\n", *p);   // 10





    // arrays are pointers

    // int arr[3] = {10, 20, 30};

    // printf("%p\n", arr);     // address of first element
    // printf("%p\n", &arr[0]); // same address
    // printf("%p\n", &arr);    // same address











// void changeValue(int a) {
//     a = 100;     // only changes local copy
// }

// int main() {
//     int x = 10;
//     changeValue(x);

//     printf("After function call, x = %d\n", x);  // still 10
//     return 0;
// }



// void changeValue(int *p) {
//     *p = 100;     // modifies value at the address
// }

// int main() {
//     int x = 10;
//     changeValue(&x);   // pass ADDRESS of x

//     printf("After function call, x = %d\n", x);  // now 100
//     return 0;
// }







// Pointer Arithmetic (Important for Arrays)

    // int arr[3] = {10, 20, 30};
    // int *p = arr;   // same as &arr[0]

    // printf("p points to: %d\n", *p);         // 10
    // printf("p+1 points to: %d\n", *(p + 1)); // 20
    // printf("p+2 points to: %d\n", *(p + 2)); // 30

    // return 0;


//}


//     void compute(int a, int b, int *sum, int *product) {
//     *sum = a + b;
//     *product = a * b;
// }

// int main() {
//     int s, p;

//     compute(4, 5, &s, &p);

//     printf("Sum = %d\n", s);
//     printf("Product = %d\n", p);

//     return 0;
// }