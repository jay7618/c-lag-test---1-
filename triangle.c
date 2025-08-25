#include<stdio.h>

int main () {

    int a,b;
    int d = 180;
    float c,e;

    printf("Enter first Angle :");
    scanf("%d", &a);
    printf("Enter second Angle :");
    scanf("%d", &b);

    c = a + b;
    e = 180 - c;

    printf("Third Angle : %.2f", e);

    return 0;
}