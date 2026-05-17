#include <stdio.h>
#include <string.h>

#include "eliminacion.h"
#include "busqueda.h"
#include "validaciones.h"

void eliminarProducto(
    char nombresProductos[][50],
    int cantidades[],
    int tiempoFabricacion[],
    int recursosNecesarios[],
    int *totalProductos
)
{
    char nombreBuscado[50];

    if(*totalProductos == 0)
    {
        printf("\nNo existen productos.\n");
        return;
    }

    leerNombre(
        "\nProducto a eliminar: ",
        nombreBuscado,
        50
    );

    int pos = buscarProducto(
        nombresProductos,
        *totalProductos,
        nombreBuscado
    );

    if(pos == -1)
    {
        printf("\nProducto no encontrado.\n");
        return;
    }

    for(int i = pos; i < (*totalProductos - 1); i++)
    {
        strcpy(
            *(nombresProductos + i),
            *(nombresProductos + i + 1)
        );

        *(cantidades + i) =
        *(cantidades + i + 1);

        *(tiempoFabricacion + i) =
        *(tiempoFabricacion + i + 1);

        *(recursosNecesarios + i) =
        *(recursosNecesarios + i + 1);
    }

    (*totalProductos)--;

    printf("\nProducto eliminado correctamente.\n");
}