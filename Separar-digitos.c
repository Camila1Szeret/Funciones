/*
 ============================================================================
 Name        : Separar-digitos.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

//imprime un num como dígitos separados
void imprimirDigitos(int num) {
    if (num < 1 || num > 32767) {
        printf("Numero fuera del rango permitido.\n");
        return;
    }

    int divisor = 10000; //inicia por la mayor potencia
    int inicio = 0;

    while (divisor > 0) {
        int digito = num / divisor;
        if (digito != 0 || inicio) {
            printf("%d  ", digito);
            inicio = 1;
        }
        num = num % divisor;
        divisor /= 10;
    }
    printf("\n");
}

int main() {
    int numero;
    printf("Ingrese un numero entre 1 y 32767: ");
    scanf("%d", &numero);

    printf("El numero separado en digitos es: ");
    imprimirDigitos(numero);

    return 0;
}
