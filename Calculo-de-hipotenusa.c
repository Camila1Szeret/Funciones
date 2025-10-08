/*
 ============================================================================
 Name        : Calculo-de-hipotenusa.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>
#include <math.h> // este es para poder usar el sqrt

//esta es la funcion qu eva a calcular la hipotenusa del triangulo rectangulo
double hipotenusa(double lado1, double lado2) {
    return sqrt(lado1 * lado1 + lado2 * lado2);
}

int main() {
    double lados[3][2] = {
        {3.0, 4.0},
        {5.0, 12.0},
        {8.0, 15.0}
    };

    printf("Lado 1\tLado 2\tHipotenusa\n");
    printf("-----------------------------\n");

    for (int i = 0; i < 3; i++) {
        double h = hipotenusa(lados[i][0], lados[i][1]);
        printf("%.1f\t%.1f\t%.2f\n", lados[i][0], lados[i][1], h);
    }

    return 0;
}
