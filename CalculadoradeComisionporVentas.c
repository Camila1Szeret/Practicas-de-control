/*
 ============================================================================
 Name        : CalculadoradeComisionporVentas.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>

int main() {
    float ventas, salario;

    // Solicita las ventas del primer vendedor
    printf("Ingrese las ventas en dólares (-1 para terminar): ");
    scanf("%f", &ventas);

    // Ciclo principal
    while (ventas != -1) {
        salario = 200 + (ventas * 0.09);

        printf("El salario es: $%.2f\n\n", salario);

        printf("Ingrese las ventas en dólares (-1 para terminar): ");
        scanf("%f", &ventas);
    }

    printf("Programa terminado.\n");
    return 0;
}
