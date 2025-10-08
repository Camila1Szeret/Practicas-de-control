/*
 ============================================================================
 Name        : CalculadoradeSalario.c
 Author      : Szeret
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */
#include <stdio.h>

int main() {
    float horas, tarifa, salario;

    // solicitar las horas trabajadas del primer empleado
    printf("ngrese el número de horas trabajadas (-1 para terminar): ");
    scanf("%f", &horas);

    // ciclo princiipal
    while (horas != -1) {
        printf("ingrese la tarifa por hora del trabajador ($00.00): ");
        scanf("%f", &tarifa);

        // Cálculo del salario
        if (horas <= 40) {
            salario = horas * tarifa;
        } else {
            salario = (40 * tarifa) + ((horas - 40) * tarifa * 1.5);
        }

        // mostrar el resultado
        printf("el salario es: $%.2f\n\n", salario);

        // Solicitar las horas del siguiente emplerado
        printf("Ingrese el número de horas trabajadas (-1 para terminar): ");
        scanf("%f", &horas);
    }

    printf("Programa terminado.\n");
    return 0;
}

