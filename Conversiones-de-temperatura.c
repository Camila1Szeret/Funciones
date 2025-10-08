/*
 ============================================================================
 Name        : Conversiones-de-temperatura.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>

//convierte fahrenheit a celsius
int aCelsius(int f) {
    return (int)((f - 32) * 5.0 / 9.0 + 0.5);
}

//convierte celcius a fahrenheit
int aFahrenheit(int c) {
    return (int)(c * 9.0 / 5.0 + 32 + 0.5);
}

int main() {
    int c, f;

    printf("Celsius  Fahrenheit\n");
    printf("------------------\n");
    for (c = 0; c <= 100; c += 5) {
        printf("%-8d %-10d\n", c, aFahrenheit(c));
    }

    printf("\n");

    printf("Fahrenheit  Celsius\n");
    printf("------------------\n");
    for (f = 32; f <= 212; f += 5) {
        printf("%-11d %-7d\n", f, aCelsius(f));
    }

    return 0;
}
