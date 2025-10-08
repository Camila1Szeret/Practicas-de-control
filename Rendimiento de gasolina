// fig05_08.c
// Scoping.
#include <stdio.h>

int main() {
    float galones, millas;
    float total_millas = 0, total_galones = 0;

    printf("Ingrese los galones usados (-1 para terminar): ");
    scanf("%f", &galones);

    while (galones != -1) {
        printf("Ingrese las millas recorridas: ");
        scanf("%f", &millas);

        float rendimiento = millas / galones;
        printf("Las millas por galón para este tanque fueron: %f\n\n", rendimiento);

        total_millas += millas;
        total_galones += galones;

        printf("Ingrese los galones usados (-1 para terminar): ");
        scanf("%f", &galones);
    }

    if (total_galones > 0) {
        float promedio = total_millas / total_galones;
        printf("El promedio total de millas por galón fue: %f\n", promedio);
    }

    return 0;
}
