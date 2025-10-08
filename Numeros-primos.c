/*
 ============================================================================
 Name        : Numeros-primos.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>
#include <math.h>
#include <time.h>

//es para determinar si n es primo usando hasta n/2
int esPrimoMitad(int n) {
    if (n < 2) return 0; // 0 y 1 no son primos
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0; // nno es primo
    }
    return 1; // si es primo
}

//sirve para determinar si n es primo usando hasta raiz de n
int esPrimoRaiz(int n) {
    if (n < 2) return 0;
    int limite = (int)sqrt(n);
    for (int i = 2; i <= limite; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int limite = 10000;
    int contador = 0;

    printf("Primos entre 1 y %d (usando n/2):\n", limite);

    clock_t inicio = clock();
    for (int n = 1; n <= limite; n++) {
        if (esPrimoMitad(n)) {

            contador++;
        }
    }
    clock_t fin = clock();
    printf("Cantidad de primos encontrados: %d\n", contador);
    printf("Tiempo usando n/2: %.3f segundos\n\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    // metodo usando raiz de n
    contador = 0;
    printf("Primos entre 1 y %d (usando √n):\n", limite);

    inicio = clock();
    for (int n = 1; n <= limite; n++) {
        if (esPrimoRaiz(n)) {

            contador++;
        }
    }
    fin = clock();
    printf("Cantidad de primos encontrados: %d\n", contador);
    printf("Tiempo usando √n: %.3f segundos\n", (double)(fin - inicio) / CLOCKS_PER_SEC);

    return 0;
}
