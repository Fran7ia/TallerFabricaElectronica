#include <stdio.h>
#include <string.h>

#include "edicion.h"
#include "busqueda.h"
#include "validaciones.h"

void editarProducto(
    char nombresProductos[][50],
    int cantidades[],
    int tiempoFabricacion[],
    int recursosNecesarios[],
    int totalProductos
)
{
    char nombreBuscado[50];

    if(totalProductos == 0)
    {
        printf("\nNo existen productos.\n");
        return;
    }

    leerNombre(
        "\nProducto a editar: ",
        nombreBuscado,
        50
    );

    int pos = buscarProducto(
        nombresProductos,
        totalProductos,
        nombreBuscado
    );

    if(pos == -1)
    {
        printf("\nProducto no encontrado.\n");
        return;
    }

    leerNombre(
        "Nuevo nombre: ",
        *(nombresProductos + pos),
        50
    );

    *(cantidades + pos) =
    leerEntero(
        "Nueva cantidad: ",
        1,
        100000
    );

    *(tiempoFabricacion + pos) =
    leerEntero(
        "Nuevo tiempo: ",
        1,
        100000
    );

    *(recursosNecesarios + pos) =
    leerEntero(
        "Nuevos recursos: ",
        1,
        100000
    );

    printf("\nProducto editado correctamente.\n");
}