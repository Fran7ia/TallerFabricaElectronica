#include <stdio.h>

#include "calculos.h"
#include "validaciones.h"

void calcularProduccion(
    int cantidades[],
    int tiempoFabricacion[],
    int recursosNecesarios[],
    int totalProductos
)
{
    int tiempoTotal = 0;

    int recursosTotales = 0;

    int tiempoDisponible;

    int recursosDisponibles;

    if(totalProductos == 0)
    {
        printf("\nNo existen productos.\n");
        return;
    }

    for(int i = 0; i < totalProductos; i++)
    {
        tiempoTotal +=
        *(cantidades + i) *
        *(tiempoFabricacion + i);

        recursosTotales +=
        *(cantidades + i) *
        *(recursosNecesarios + i);
    }

    printf("\nTiempo total: %d\n", tiempoTotal);

    printf("Recursos totales: %d\n", recursosTotales);

    tiempoDisponible = leerEntero(
        "\nTiempo disponible: ",
        1,
        1000000
    );

    recursosDisponibles = leerEntero(
        "Recursos disponibles: ",
        1,
        1000000
    );

    if(
        tiempoTotal <= tiempoDisponible &&
        recursosTotales <= recursosDisponibles
    )
    {
        printf("\nLa fabrica SI puede cumplir.\n");
    }
    else
    {
        printf("\nLa fabrica NO puede cumplir.\n");
    }
}