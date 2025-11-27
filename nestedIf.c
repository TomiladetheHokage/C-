#include <stdio.h>
#include <stdbool.h>

int main() {

    float price = 10.00;

    bool isStudent = true;
    bool isSenior = true;

    if(isStudent){
        printf("You get a student discount of 10%\n");
        price *= price * 0.9;
        
        if(isSenior){
            printf("You get an additional senior citizen discount of 5%\n");
            price *= price * 0.95;
        }

        if(isSenior && isStudent){
            printf("You get a combined discount of 15%\n");
            price = 10.00 * 0.85;
        }
    }

    printf("The final price is: N%.2f\n", price);

}