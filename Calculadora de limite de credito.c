/*
 ============================================================================
 Name        : Calculadora.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

int main() {
    int numeroCuenta;
    float saldoInicial, cargos, abonos, limiteCredito, nuevoSaldo;

    printf("Ingrese número de cuenta (-1 para terminar): ");
    scanf("%d", &numeroCuenta);

    while (numeroCuenta != -1) {
        printf("Ingrese saldo inicial: ");
        scanf("%f", &saldoInicial);

        printf("Ingrese total de cargos: ");
        scanf("%f", &cargos);

        printf("Ingrese total de abonos: ");
        scanf("%f", &abonos);

        printf("Ingrese límite de crédito: ");
        scanf("%f", &limiteCredito);

        nuevoSaldo = saldoInicial + cargos - abonos;

        if (nuevoSaldo > limiteCredito) {
            printf("Cuenta: %d\n", numeroCuenta);
            printf("Límite de crédito: %.2f\n", limiteCredito);
            printf("Saldo: %.2f\n", nuevoSaldo);
            printf("Límite de crédito excedido.\n\n");
        }

        printf("Ingrese número de cuenta (-1 para terminar): ");
        scanf("%d", &numeroCuenta);
    }

    return 0;
}
