#include <math.h>
#include <stdio.h>

int main () {
    int number = 9;
    float number2 = 30.714f;

    // number = sqrt(number);
    //sqrt comes from the math header file.

    number = pow(number, 2);
    number2 = round(number2);
    number2 = ceil(number2);
    number2 = floor(number2);

    printf("%f", number2);
}