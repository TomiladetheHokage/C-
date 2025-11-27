#include <stdio.h>

int main() {



    // Declare an array of 5 integers
 
    
    // int arr[4];

    // arr[0] = 10;
    // arr[1] = 20;
    // arr[2] = 30;
    // arr[3] = 40;
    // arr[4] = 50;


    // printf("First element: %d\n", arr[0]);
    // printf("Second element: %d\n", arr[1]);
    // printf("Third element: %d\n", arr[2]);  
    // printf("Fourth element: %d\n", arr[3]);
    // printf("Fifth element: %d\n", arr[4]);

//     return 0;
// }


    
    // Print the elements of the array
    // printf("Array elements:\n");
    // for (int i = 0; i < 5; i++) {
    //     printf("Element %d: %d\n", i, arr[i]);
    // }



//  int grades[3] = {90, 85, 78};
//     printf("First grade: %d\n", grades[0]); 






    // int numbers[5] = {10, 20, 30, 40, 50};
    // // array name should describe the content. hence numbers is a good name.
    // int sum = 0;

    // for (int i = 0; i < 5; i++) {
    //     sum += numbers[i];
    // }

    // printf("The sum of the array elements is: %d\n", sum);



     


    // int scores[3] = {50, 60, 70};

    // printf("Before update: %d, %d, %d\n", scores[0], scores[1], scores[2]);

    // // Reassign values
    // scores[0] = 90;
    // scores[1] = 95;
    // scores[2] = 100;

    // printf("After update: %d, %d, %d\n", scores[0], scores[1], scores[2]);

    // // return 0;







    // int marks[5];

    // printf("Enter 5 marks:\n");

    // for(int i = 0; i < 5; i++) {
    //     scanf("%d", &marks[i]);
    // }

    // printf("\nYou entered:\n");
    // for(int i = 0; i < 5; i++) {
    //     printf("%d ", marks[i]);
    // }




    // int nums[5] = {12, 45, 3, 67, 22};
    // int max = nums[0];  // assume first is largest

    // for (int i = 1; i < 5; i++) {
    //     if (nums[i] > max) {
    //         max = nums[i];
    //     }
    // }

    // printf("Largest number: %d\n", max);



    // int nums[5] = {12, 45, 3, 67, 22};
    // int maximum = nums[0];

    // for (int i = 1; i < 5; i++) {
    // maximum = max(maximum, nums[i]);
    // }

    // printf("Largest number: %d\n", maximum);







    // int numbers[] = {10, 20, 30, 40, 50};

    // // ❌ Bad: hard-coding the loop limit (5)
    // for (int i = 0; i < 5; i++) {
    //     printf("%d ", numbers[i]);
    // }



    // printf("%d\n", sizeof(numbers)); // Total size in bytes
    // printf("%d\n", sizeof(numbers[1])); // Size of one element in bytes



    // int numbers[] = {10, 20, 30, 40, 50, 60, 70};

    // // Automatically compute number of elements
    // int lengthOfArray = sizeof(numbers) / sizeof(numbers[0]);

    // printf("Array has %d elements.\n", length);

    // for (int i = 0; i < lengthOfArray; i++) {
    //     printf("%d ", numbers[i]);
    // }






   










// A 2D array with 2 rows and 3 columns
    // int matrix[2][3] = { 
    //      {1, 2, 3}, 
    //      {4, 5, 6}  
    //     };

    // printf("matrix[0][0] = %d\n", matrix[0][0]);
    // printf("matrix[1][2] = %d\n", matrix[1][2]);











    // int matrix[2][3] = {
    //     {10, 20, 30},
    //     {40, 50, 60}
    // };

    // for (int row = 0; row < 2; row++) {
    //     for (int col = 0; col < 3; col++) {
    //         printf("%d ", matrix[row][col]);
    //     }
    //     printf("\n"); // new line after each row
    // }





    //  char table[3][3] = {
    //     {"X", "X", "X"},
    //     {"O", "X", "O"},
    //     {"O", "X", "O"}
    // };

    // // Print the array
    // for (int i = 0; i < 3; i++) {
    //     for (int j = 0; j < 3; j++) {
    //         printf("%c ", table[i][j]);
    //     }
    //     printf("\n");
    // }






    

    // char name [] = "Hello, World!";
    // printf("%s\n", name);




//Mutability of 2D arrays
    // int scores[2][2] = {
    //     {50, 60},
    //     {70, 80}
    // };

    // printf("Before update:\n");
    // printf("%d %d\n", scores[0][0], scores[0][1]);

    // // Update values
    // scores[0][0] = 100;
    // scores[0][1] = 95;

    // printf("After update:\n");
    // printf("%d %d\n", scores[0][0], scores[0][1]);





    // int grid[2][3] = {
    //     {3, 6, 9},
    //     {2, 4, 8}
    // };

    // int sum = 0;

    // for (int r = 0; r < 2; r++) {
    //     for (int c = 0; c < 3; c++) {
    //         sum += grid[r][c];
    //     }
    // }

    // printf("Total sum: %d\n", sum);




    //  int data[3][3] = {
    //     {1, 5, 9},
    //     {2, 7, 3},
    //     {6, 4, 8}
    // };

    // int max = data[0][0];

    // for (int i = 0; i < 3; i++) {
    //     for (int j = 0; j < 3; j++) {
    //         if (data[i][j] > max) {
    //             max = data[i][j];
    //         }
    //     }
    // }

    // printf("Largest value: %d\n", max);



}