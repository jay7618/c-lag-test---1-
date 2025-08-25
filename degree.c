#include<stdio.h>
#include<conio.h>

int main () {

    float celsius, fahrenheit;

    printf("Enter temperature In Celsius :");
    scanf("%f", &celsius);

    fahrenheit = celsius*9/5 + 32;

    printf("temperature In fahrenheit is : %f", fahrenheit);

    return 0;
}