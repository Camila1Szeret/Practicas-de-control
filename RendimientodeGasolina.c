/*
 ============================================================================
 Name        : RendimientodeGasolina.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>

int main() {
    float galones, millas;
    float total_millas = 0, total_galones = 0;
    float mpg, promedio_total;

    printf("Ingrese los galones usados (-1 para terminar): ");
    scanf("%f", &galones);

    while (galones != -1) {
        printf("Ingrese las millas recorridas: ");
        scanf("%f", &millas);

        mpg = millas / galones;
        printf("Las millas por galón para este tanque fueron: %f\n\n", mpg);

        total_millas += millas;
        total_galones += galones;

        printf("Ingrese los galones usados (-1 para terminar): ");
        scanf("%f", &galones);
    }

    if (total_galones != 0) {
        promedio_total = total_millas / total_galones;
        printf("El promedio total de millas por galón fue: %f\n", promedio_total);
    } else {
        printf("No se ingresaron datos.\n");
    }

    return 0;
}
