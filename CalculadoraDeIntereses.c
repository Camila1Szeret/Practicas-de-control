/*
 ============================================================================
 Name        : CalculadoraDeIntereses.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>

int main() {
    float capital, tasa, interes;
    int dias;

    // Solicita el capital del primer préstamo
    printf("Ingrese el capital del préstamo (-1 para terminar): ");
    scanf("%f", &capital);

    // Bucle principal
    while (capital != -1) {
        printf("Ingrese la tasa de interés: ");
        scanf("%f", &tasa);

        printf("Ingrese el plazo del préstamo en días: ");
        scanf("%d", &dias);

        // Cálculo del interés
        interes = capital * tasa * dias / 365;

        // Muestra el resultado
        printf("El cargo por interés es: $%.2f\n\n", interes);

        // Solicita el siguiente préstamo
        printf("Ingrese el capital del préstamo (-1 para terminar): ");
        scanf("%f", &capital);
    }

    printf("Programa terminado.\n");
    return 0;
}
