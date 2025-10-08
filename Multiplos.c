/*
 ============================================================================
 Name        : Multiplos.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

//funcion q va a determinar si el num2 es multiplo del num1
int esMultiplo(int num1, int num2) {
    if (num1 == 0) {
        return 0;
    }
    return (num2 % num1 == 0) ? 1 : 0;
}

int main() {
    int a, b;

    printf("Programa para determinar si un numero es multiplo de otro.\n");
    printf("Ingrese pares de enteros (0 0 para terminar):\n");

    while (1) {
        printf("\nIngrese el primer numero: ");
        scanf("%d", &a);
        printf("Ingrese el segundo numero: ");
        scanf("%d", &b);

        if (a == 0 && b == 0) {
            break;
        }

        //esta checa si b es múltiplo de a
        if (esMultiplo(a, b)) {
            printf("%d es multiplo de %d.\n", b, a);
        } else {
            printf("%d NO es multiplo de %d.\n", b, a);
        }
    }

    printf("\nFin del programa.\n");
    return 0;
}
