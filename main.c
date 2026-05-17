#include <stdio.h>

#include "datos.h"
#include "menu.h"
#include "ingreso.h"
#include "mostrar.h"
#include "edicion.h"
#include "eliminacion.h"
#include "calculos.h"
#include "validaciones.h"

int main()
{
    char nombresProductos[MAX][50];

    int cantidades[MAX];

    int tiempoFabricacion[MAX];

    int recursosNecesarios[MAX];

    int totalProductos = 0;

    int opcion;

    do
    {
        menu();

        opcion = leerEntero(
            "\nIngrese una opcion: ",
            1,
            6
        );

        switch(opcion)
        {
            case 1:

                ingresarProductos(
                    nombresProductos,
                    cantidades,
                    tiempoFabricacion,
                    recursosNecesarios,
                    &totalProductos
                );

                break;

            case 2:

                mostrarProductos(
                    nombresProductos,
                    cantidades,
                    tiempoFabricacion,
                    recursosNecesarios,
                    totalProductos
                );

                break;

            case 3:

                editarProducto(
                    nombresProductos,
                    cantidades,
                    tiempoFabricacion,
                    recursosNecesarios,
                    totalProductos
                );

                break;

            case 4:

                eliminarProducto(
                    nombresProductos,
                    cantidades,
                    tiempoFabricacion,
                    recursosNecesarios,
                    &totalProductos
                );

                break;

            case 5:

                calcularProduccion(
                    cantidades,
                    tiempoFabricacion,
                    recursosNecesarios,
                    totalProductos
                );

                break;

            case 6:

                printf("\nSaliendo del sistema...\n");

                break;
        }

    }
    while(opcion != 6);

    return 0;
}