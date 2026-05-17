#include <stdio.h>

#include "datos.h"
#include "ingreso.h"
#include "validaciones.h"
#include "busqueda.h"

void ingresarProductos(
    char nombresProductos[][50],
    int cantidades[],
    int tiempoFabricacion[],
    int recursosNecesarios[],
    int *totalProductos
)
{
    int cantidadIngresar;

    cantidadIngresar = leerEntero(
        "\nCuantos productos desea ingresar: ",
        1,
        MAX
    );

    if((*totalProductos + cantidadIngresar) > MAX)
    {
        printf("\nERROR: No hay espacio suficiente.\n");
        return;
    }

    for(int i = 0; i < cantidadIngresar; i++)
    {
        char nombreTemporal[50];

        printf("\n========== PRODUCTO %d ==========\n", i + 1);

        while(1)
        {
            leerNombre(
                "Nombre: ",
                nombreTemporal,
                50
            );

            if(buscarProducto(
                nombresProductos,
                *totalProductos,
                nombreTemporal
            ) != -1)
            {
                printf("\nERROR: Producto repetido.\n");
            }
            else
            {
                break;
            }
        }

        strcpy(
            *(nombresProductos + *totalProductos),
            nombreTemporal
        );

        *(cantidades + *totalProductos) =
        leerEntero(
            "Cantidad: ",
            1,
            100000
        );

        *(tiempoFabricacion + *totalProductos) =
        leerEntero(
            "Tiempo fabricacion: ",
            1,
            100000
        );

        *(recursosNecesarios + *totalProductos) =
        leerEntero(
            "Recursos necesarios: ",
            1,
            100000
        );

        (*totalProductos)++;
    }
}