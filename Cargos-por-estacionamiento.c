/*
 ============================================================================
 Name        : Cargos-por-estacionamiento.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>

// Función para calcular el cargo de estacionamiento de un cliente
double calcularCargos(double horas) {
    double cargo;

    if (horas <= 3.0) {
        cargo = 2.0; // Tarifa mínima
    } else {
        cargo = 2.0 + 0.5 * (horas - 3); // $0.50 por cada hora extra
    }

    // Cargo máximo por 24 horas
    if (cargo > 10.0) {
        cargo = 10.0;
    }

    return cargo;
}

int main() {
    double horas[3];   //son las horas estacionadas de cada cliente
    double cargos[3];  //calcula los cargos por estacionarse
    double totalHoras = 0.0, totalCargos = 0.0;

    printf("Programa para calcular cargos de estacionamiento.\n\n");

    //lee las horas que se estaciono cada cliente
    for (int i = 0; i < 3; i++) {
        do {
            printf("Ingrese las horas estacionadas para el cliente %d (0-24): ", i + 1);
            scanf("%lf", &horas[i]);
            if (horas[i] < 0 || horas[i] > 24)
                printf("Error: las horas deben estar entre 0 y 24.\n");
        } while (horas[i] < 0 || horas[i] > 24);

        cargos[i] = calcularCargos(horas[i]);  //calcula el cargo
        totalHoras += horas[i];
        totalCargos += cargos[i];
    }

    //ahora imprime los resultados
    printf("\n%-10s %-15s %-10s\n", "Car", "Hours", "Charge");
    printf("----------------------------------------\n");
    for (int i = 0; i < 3; i++) {
        printf("%-10d %-15.1f $%-10.2f\n", i + 1, horas[i], cargos[i]);
    }
    printf("%-10s %-15.1f $%-10.2f\n", "TOTAL", totalHoras, totalCargos);

    return 0;
}

