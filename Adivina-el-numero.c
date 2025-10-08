/*
 ============================================================================
 Name        : Adivina-el-numero.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h> //para poder usar rand y srand
#include <time.h>   //para poder usar time

int main() {
    int numeroSecreto, suposicion;

    //genera numeros aleatorios
    srand(time(NULL));

    //genera numeros aleatorios pero del 1 al 1000
    numeroSecreto = rand() % 1000 + 1;

    printf("¡Bienvenido al juego de adivina el numero!\n");
    printf("He elegido un numero entre 1 y 1000. Intenta adivinarlo.\n");

    do {
        printf("Ingresa tu suposicion: ");
        scanf("%d", &suposicion);

        if (suposicion > numeroSecreto) {
            printf("Demasiado alto. Intenta de nuevo.\n");
        } else if (suposicion < numeroSecreto) {
            printf("Demasiado bajo. Intenta de nuevo.\n");
        } else {
            printf("¡Felicidades! Adivinaste el numero.\n");
        }
    } while (suposicion != numeroSecreto);

    return 0;
}
