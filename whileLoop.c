#include <stdio.h>
#include <windows.h>

int main() {
    






    // return 0;

    // printf("Hello world\n");
    // printf("Hello world\n");
    // printf("Hello world\n");
    // printf("Hello world\n");
    // printf("Hello world");



    // int number = 1;
    // while (number <= 50){
    //     printf("%d. hello world\n", number);
    //     number += 1;
    // }





    // while (number <= 5) {
    //     if (number == 4) break;
    //     printf("number is: %d\n", number);
    //     number ++;
    // }



    // int number = 1;
    // while (number <= 10) {
    //     if (number == 5) {
    //         number +=1;
    //         continue;
    //     }

    //     printf("number is: %d\n", number);

    //     number+=1;
    // }

    // int number;
    // while (number != -1){
    //     printf("please enter a number or enter -1 to exit the loop: ");
    //     scanf("%d", &number);
    // }






    // int count = 1;
    // int counter = 1;

    // while (count <= 3) {
    //     printf("Outer loop count: %d\n", count);

    //     while (counter <= 2) {
    //         printf("  Inner loop counter: %d\n", counter);
    //         counter++;
    //     }

    //     count++;
    //     counter = 1; 
    // }







    int count = 2;
    int counter = 1;

    while (count == 2){

        while (counter <= 12){
            int result = counter * count;
            printf(" %d * %d = %d\n", count, counter, result);
            counter++;
        }

        count -= 1;
        // counter = 1;
    }



    
    // int count = 1;
    // int counter = 1;

    // while (count <= 2){

    //     while (counter <= 12){
    //         int result = counter * count;
    //         printf(" %d * %d = %d\n", count, counter, result);
    //         counter++;
    //     }

    //     count += 1;
    //     counter = 1;

    //     printf("%d Times\n", count);
    // }


    // for(int i = 10; i >= 0; i--) {
    //     Sleep(1000);
    //     printf("%d\n", i);
    // }
    // printf("Happy new day!\n");



    // for(int i = 1; i <= 3; i++) {
    //     printf("Outer loop iteration: %d\n", i);
        
    //     for(int j = 1; j <= 2; j++) {
    //         printf("  Inner loop iteration: %d\n", j);
    //     }
    // }


    // int row = 1;

    // while (row <= 10){
    //     int star = 1;

    //     while (star <= row){
    //         printf("*");
    //         star++;
    //     }
    //     printf("\n");
    //     row++;
    // }

}
