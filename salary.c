#include<stdio.h>

int main () {

    int bs,gs;
    int hra = 10*100/100;
    int da = 5*100/100;
    int ta = 8*100/100;
    printf("enter base salary : ");
    scanf("%d", &bs);

    gs = bs + hra + da + ta;
    

    printf("Gross salaray is : %d", gs);
    return 0;
}