#include <stdio.h>
#include "mostrar.h"

void mostrarProductos(
    char nombresProductos[][50],
    int cantidades[],
    int tiempoFabricacion[],
    int recursosNecesarios[],
    int totalProductos
)
{
    if(totalProductos == 0)
    {
        printf("\nNo existen productos\n");
        return;
    }

    for(int i = 0; i < totalProductos; i++)
    {
        printf("\nProducto %d\n", i + 1);
        printf("Nombre: %s\n", *(nombresProductos + i));
        printf("Cantidad: %d\n", *(cantidades + i));
        printf("Tiempo: %d\n", *(tiempoFabricacion + i));
        printf("Recursos: %d\n", *(recursosNecesarios + i));
    }
}