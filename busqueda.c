#include <string.h>
#include "busqueda.h"

int buscarProducto(char nombresProductos[][50], int totalProductos, char nombreBuscado[])
{
    for(int i = 0; i < totalProductos; i++)
    {
        if(strcmp(*(nombresProductos + i), nombreBuscado) == 0)
        {
            return i;
        }
    }

    return -1;
}