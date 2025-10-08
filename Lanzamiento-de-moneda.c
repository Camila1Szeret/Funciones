/*
 ============================================================================
 Name        : Lanzamiento-de-moneda.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>
#include <stdlib.h> //para poder usar rand y srand
#include <time.h>   //para el tiempo

//simula un lanzamiento de moneda y devuelve 0 para cruz, 1 para cara
int lanzar() {
    return rand() % 2; //
}

int main() {
    int caras = 0, cruces = 0;

    //genera numeros aleatorios
    srand(time(NULL));

    printf("Simulacion de 100 lanzamientos de moneda:\n\n");

    for (int i = 1; i <= 100; i++) {
        int resultado = lanzar();
        if (resultado == 1) {
            printf("Cara ");
            caras++;
        } else {
            printf("Cruz ");
            cruces++;
        }

        if (i % 10 == 0) {
            printf("\n");
        }
    }

    printf("\nResultados:\n");
    printf("Caras: %d\n", caras);
    printf("Cruces: %d\n", cruces);

    return 0;
}

