/*
 ============================================================================
 Name        : Maximo-comun-divisor.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

//devuelve el maximo comun divisor de dos enteros
int mcd(int a, int b) {
    int temp;

    if (a < 0) a = -a;
    if (b < 0) b = -b;

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int num1, num2;

    printf("Ingrese dos enteros para calcular su MCD: ");
    scanf("%d %d", &num1, &num2);

    printf("El MCD de %d y %d es: %d\n", num1, num2, mcd(num1, num2));

    return 0;
}
