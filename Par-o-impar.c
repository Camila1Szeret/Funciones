/*
 ============================================================================
 Name        : Par-o-impar.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

//funcionq te dice si un numero es par
int esPar(int num) {
    return (num % 2 == 0) ? 1 : 0;
}

int main() {
    int numero;

    printf("Programa para determinar si un numero es par o impar.\n");
    printf("Ingrese enteros (0 para terminar):\n");

    while (1) {
        printf("Ingrese un numero: ");
        scanf("%d", &numero);

        if (numero == 0) {
            break;
        }

        //checar q el número es par usando la función espar
        if (esPar(numero)) {
            printf("%d es par.\n", numero);
        } else {
            printf("%d es impar.\n", numero);
        }
    }

    printf("\nFin del programa.\n");
    return 0;
}
